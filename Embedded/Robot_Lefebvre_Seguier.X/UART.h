#ifndef UART_H
#define UART_H
void InitUART(void);
void SendMessageDirect(unsigned char* message, int length);
void DecodeMessage(uint8_t c);


#define MAX_PAYLOAD 128
typedef struct{
    uint16_t msgDecodedFunction;
    uint16_t msgDecodedPayloadLength;
    uint16_t msgDecodedPayloadIndex;
    uint8_t msgDecodedPayload[MAX_PAYLOAD];
}UART_trame;

extern volatile UART_trame trame;
extern volatile uint8_t trameRecu;
#endif /* UART_H */