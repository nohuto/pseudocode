/*
 * XREFs of IPSecTimerHandlerDeRefSa @ 0x1C021C5EC
 * Callers:
 *     IPSecInboundSaExpired @ 0x1C021BBD0 (IPSecInboundSaExpired.c)
 *     IPSecOptionalProcessSaIdle @ 0x1C021BE00 (IPSecOptionalProcessSaIdle.c)
 *     IPSecSaHardLifetimeTimerFired @ 0x1C021BFF0 (IPSecSaHardLifetimeTimerFired.c)
 * Callees:
 *     IPSecDeRefSa @ 0x1C021B048 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecTimerHandlerDeRefSa(int a1, __int64 a2, volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // rbx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = *a3;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)*a3 + 57, &LockHandle);
  *((_DWORD *)v3 + 116) &= ~a1;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return IPSecDeRefSa(v6, a3);
}
