/*
 * XREFs of IPSecUpdateNegotiationStatusToEndpoints @ 0x1C023B788
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 *     IPSecNotifyStatusHndlr @ 0x1C023AE8C (IPSecNotifyStatusHndlr.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecUpdateNegotiationStatusToEndpoints(__int64 a1, unsigned int a2)
{
  _QWORD *v3; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_QWORD *)(a1 + 904);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v4 = (_QWORD *)*v3;
  while ( v4 != v3 )
  {
    v5 = v4[2];
    v4 = (_QWORD *)*v4;
    KfdAleUpdateEndpointContextStatus(v5, 0LL, a2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
