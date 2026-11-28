/*
 * XREFs of IppTimerReschedule @ 0x1C0024AE4
 * Callers:
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppTimerPowerStateChangeHandler @ 0x1C007B928 (IppTimerPowerStateChangeHandler.c)
 * Callees:
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 */

BOOLEAN __fastcall IppTimerReschedule(int a1, char a2, int a3)
{
  BOOLEAN result; // al
  char v5; // bp
  char v6; // di
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rbx
  int LockArray_high; // ecx
  char v11; // [rsp+80h] [rbp+18h]

  v11 = 0;
  result = 0;
  v5 = IppTimerNextExpirationInterruptTime;
  v6 = a1;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0 )
      v7 = 1LL;
    else
      v7 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
    v8 = v7 + MEMORY[0xFFFFF78000000008];
    v9 = -v7;
    IppTimerNextExpirationInterruptTime = v8;
    if ( v9 > 0 )
      v9 = -1LL;
    v11 = v9;
    IppTimerLastSetDueTime = v9;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    result = KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v9, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    result = KeCancelTimer(&IppTimer);
  }
  if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    return Template_qqqqqxxiq(
             LockArray_high,
             a2,
             a3,
             0,
             LockArray_high,
             0,
             v6,
             IppTimerNextExpirationTick,
             v5,
             IppTimerNextExpirationInterruptTime,
             v11,
             a2);
  }
  return result;
}
