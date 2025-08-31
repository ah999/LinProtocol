#ifndef LINBUS_H
#define LINBUS_H

#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

/**
 * @brief Calculate the Protected ID (PID) from a LIN frame ID
 *
 * This function calculates the Protected ID by adding parity bits P0 and P1
 * to the 6-bit frame ID according to LIN specification.
 *
 * @param ID Frame ID (must be <= 0x3F, 6 bits)
 * @return Protected ID with parity bits in bits 6 and 7
 *
 * @note Function calls Error_Handler() if ID > 0x3F
 */
uint8_t pid_Calc(uint8_t ID);

/**
 * @brief Calculate LIN frame checksum
 *
 * Calculates the classic checksum for a LIN frame using the Protected ID
 * and data bytes according to LIN specification.
 *
 * @param PID Protected ID (result from pid_Calc())
 * @param data Pointer to data bytes array
 * @param size Number of data bytes (typically 1-8 for LIN)
 * @return Calculated checksum byte
 */
uint8_t checksum_Calc(uint8_t PID, uint8_t *data, uint8_t size);

/**
 * @brief Error handler function (must be implemented by user)
 *
 * This function should be implemented by the user to handle error conditions.
 * Called when invalid parameters are passed to LIN functions.
 */
void Error_Handler(void);

#ifdef __cplusplus
}
#endif

#endif /* LINBUS_H */
