/*
 * XREFs of IPSecStopTimerSa @ 0x1C022AAB4
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C022969C (IPSecDeleteOutboundSa.c)
 *     IPSecExpireInboundSa @ 0x1C0229B80 (IPSecExpireInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C022A868 (IPSecStartLifeTimeTimerSa.c)
 * Callees:
 *     WfpStopTimer @ 0x1C016502C (WfpStopTimer.c)
 *     IPSecDeRefSa @ 0x1C0229524 (IPSecDeRefSa.c)
 */

char __fastcall IPSecStopTimerSa(int a1, unsigned int a2, KSPIN_LOCK **a3, __int64 a4)
{
  char v7; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  KSPIN_LOCK *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = *a3;
  v7 = 0;
  KeAcquireInStackQueuedSpinLock(v10 + 62, &LockHandle);
  if ( (a1 & (_DWORD)v10[63]) != 0 && !WfpStopTimer(dword_1C01F8240, a4) )
  {
    v7 = 1;
    *((_DWORD *)v10 + 126) &= ~a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v7 )
    IPSecDeRefSa(a2, (volatile signed __int32 **)&v10);
  return v7;
}
