/*
 * XREFs of IPSecUpdateNegotiationStatusToEndpoints @ 0x1C0201D60
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C01F55B0 (IPSecAddOutboundSa.c)
 *     IPSecNotifyStatusHndlr @ 0x1C02015B0 (IPSecNotifyStatusHndlr.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecUpdateNegotiationStatusToEndpoints(__int64 a1, unsigned int a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
  v4 = (_QWORD *)(a1 + 864);
  v5 = (_QWORD *)*v4;
  while ( v5 != v4 )
  {
    v6 = v5[2];
    v5 = (_QWORD *)*v5;
    KfdAleUpdateEndpointContextStatus(v6, 0LL, a2);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
