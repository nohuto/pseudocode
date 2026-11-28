/*
 * XREFs of EQoSHkeClientNotifyAttachProvider @ 0x1C01EEF80
 * Callers:
 *     <none>
 * Callees:
 *     EQoSHkeUpdateLayerRegistration @ 0x1C0095E40 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSAcquirePushLockExclusive @ 0x1C0095E9C (EQoSAcquirePushLockExclusive.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall EQoSHkeClientNotifyAttachProvider(HANDLE NmrBindingHandle, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  PVOID PoolWithTag; // rax
  __int64 v6; // rbx
  NTSTATUS v7; // edi

  v3 = *(_QWORD *)(a3 + 32);
  if ( !v3 || *(_WORD *)(v3 + 2) > 0x100u )
    return 3221226169LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x62485145u);
  v6 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x48uLL);
  *(_DWORD *)v6 = 2;
  *(_QWORD *)(v6 + 40) = &EQoSHkeQoSOutboundDispatch;
  *(_QWORD *)(v6 + 24) = NmrBindingHandle;
  *(_QWORD *)(v6 + 32) = &ID_HKE_EXTENSION_LAYER_QOS_OUTBOUND;
  v7 = NmrClientAttachProvider(
         NmrBindingHandle,
         (PVOID)v6,
         &EQoSHkeClientDispatch,
         (PVOID *)(v6 + 8),
         (const void **)(v6 + 16));
  if ( v7 < 0 )
  {
    ExFreePoolWithTag((PVOID)v6, 0x62485145u);
    return (unsigned int)v7;
  }
  else
  {
    EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
    EQoSHkeBindingContext = v6;
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    KeLeaveCriticalRegion();
    EQoSHkeUpdateLayerRegistration();
    return 0LL;
  }
}
