/*
 * XREFs of IppTimerReschedule @ 0x1C002CA70
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     IpPowerStateChangeHandler @ 0x1C0084758 (IpPowerStateChangeHandler.c)
 * Callees:
 *     Template_qqqqqxxiq @ 0x1C00BADD8 (Template_qqqqqxxiq.c)
 */

BOOLEAN __fastcall IppTimerReschedule(int a1, int a2, int a3)
{
  BOOLEAN result; // al
  char v4; // di
  char v5; // si
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbx
  int LockArray_high; // ecx
  char v10; // [rsp+78h] [rbp+10h]

  v10 = 0;
  result = 0;
  v4 = a1;
  v5 = IppTimerNextExpirationInterruptTime;
  if ( IppTimerNextExpirationTick )
  {
    IppTimerStopped = 0;
    if ( IppTimerNextExpirationTick - a1 <= 0 )
      v6 = 1LL;
    else
      v6 = 5000000LL * (unsigned int)IppTimerNextExpirationTick - MEMORY[0xFFFFF78000000008];
    v7 = v6 + MEMORY[0xFFFFF78000000008];
    v8 = -v6;
    IppTimerNextExpirationInterruptTime = v7;
    if ( v8 > 0 )
      v8 = -1LL;
    v10 = v8;
    IppTimerLastSetDueTime = v8;
    IppTimerLastSetUnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    result = KeSetTimerEx(&IppTimer, (LARGE_INTEGER)v8, 0, &IppTimeoutDpc);
  }
  else if ( !IppTimerStopped )
  {
    IppTimerStopped = 1;
    result = KeCancelTimer(&IppTimer);
  }
  if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x40000) != 0 )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    return Template_qqqqqxxiq(
             LockArray_high,
             a2,
             a3,
             0,
             LockArray_high,
             0,
             v4,
             IppTimerNextExpirationTick,
             v5,
             IppTimerNextExpirationInterruptTime,
             v10,
             1);
  }
  return result;
}
