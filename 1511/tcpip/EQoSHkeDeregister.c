/*
 * XREFs of EQoSHkeDeregister @ 0x1C01DE8B0
 * Callers:
 *     EQoSHkeUpdateLayerRegistration @ 0x1C00AB400 (EQoSHkeUpdateLayerRegistration.c)
 *     EQoSHkeClientNotifyDetachProvider @ 0x1C01E1810 (EQoSHkeClientNotifyDetachProvider.c)
 * Callees:
 *     EQoSAcquirePushLockExclusive @ 0x1C00AB45C (EQoSAcquirePushLockExclusive.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     EQoSHkeDereferenceBindingContext @ 0x1C014BE48 (EQoSHkeDereferenceBindingContext.c)
 */

__int64 EQoSHkeDeregister()
{
  __int64 v1; // rax

  if ( !EQoSHkeBindingContext )
    return 3221225635LL;
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( !EQoSHkeBindingContext || *(_DWORD *)(EQoSHkeBindingContext + 64) != 2 )
  {
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    KeLeaveCriticalRegion();
    return 3221225635LL;
  }
  *(_DWORD *)(EQoSHkeBindingContext + 64) = 1;
  ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
  KeLeaveCriticalRegion();
  (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(EQoSHkeBindingContext + 16) + 16LL))(
    *(_QWORD *)(EQoSHkeBindingContext + 8),
    *(_QWORD *)(EQoSHkeBindingContext + 56));
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  v1 = EQoSHkeBindingContext;
  *(_DWORD *)(EQoSHkeBindingContext + 64) = 0;
  *(_QWORD *)(v1 + 56) = 0LL;
  ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
  KeLeaveCriticalRegion();
  EQoSHkeDereferenceBindingContext();
  return 0LL;
}
