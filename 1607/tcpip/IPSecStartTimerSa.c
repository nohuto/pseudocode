/*
 * XREFs of IPSecStartTimerSa @ 0x1C02082BC
 * Callers:
 *     IPSecReapSa @ 0x1C0207D80 (IPSecReapSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x1C0208120 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0208170 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecStartReaperTimerInboundSa @ 0x1C0208260 (IPSecStartReaperTimerInboundSa.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     WfpStartTimer @ 0x1C0157C90 (WfpStartTimer.c)
 *     IPSecRefOffloadParams @ 0x1C01FA8F4 (IPSecRefOffloadParams.c)
 *     IPSecDeRefSa @ 0x1C020703C (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecStartTimerSa(
        int a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        KSPIN_LOCK *a5,
        PKTIMER Timer)
{
  int v10; // esi
  int v11; // edi
  _LIST_ENTRY *v12; // r8
  __int64 started; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v10 = 0;
  v11 = 0;
  KeAcquireInStackQueuedSpinLock(a5 + 57, &LockHandle);
  v12 = (_LIST_ENTRY *)a5;
  if ( (a1 & (_DWORD)a5[58]) == 0 )
  {
    IPSecRefOffloadParams(a2, (volatile signed __int32 *)a5);
    v12 = (_LIST_ENTRY *)a5;
    v10 = 1;
  }
  started = WfpStartTimer(a3, a4, v12, dword_1C01D0F00, Timer);
  if ( !started )
  {
    v11 = 1;
    *((_DWORD *)a5 + 116) |= a1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( started )
  {
    if ( v10 && !v11 )
      IPSecDeRefSa(a2, (volatile signed __int32 **)&a5);
    WfpReportErrorIPSec(started, (int)"IPSecStartTimerSa");
  }
  return started;
}
