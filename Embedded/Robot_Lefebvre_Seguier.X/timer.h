/* 
 * File:   timer.h
 * Author: E306-PC6
 *
 * Created on 8 septembre 2026, 14:56
 */

#ifndef TIMER_H
#define	TIMER_H
void InitTimer23(void);
void InitTimer1(void);
void InitTimer4(void);
void SetFreqTimer4(float freq);


extern unsigned long timestamp;
extern unsigned long counter;

#endif	/* TIMER_H */

