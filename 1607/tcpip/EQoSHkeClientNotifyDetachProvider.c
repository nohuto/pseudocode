/*
 * XREFs of EQoSHkeClientNotifyDetachProvider @ 0x1C01F2880
 * Callers:
 *     <none>
 * Callees:
 *     EQoSAcquirePushLockExclusive @ 0x1C0095E9C (EQoSAcquirePushLockExclusive.c)
 *     EQoSHkeDeregister @ 0x1C01EF060 (EQoSHkeDeregister.c)
 */

__int64 __fastcall EQoSHkeClientNotifyDetachProvider(__int64 a1)
{
  bool v2; // di

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1) == 1;
  EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  if ( *(_DWORD *)(a1 + 64) == 2 )
  {
    ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
    KeLeaveCriticalRegion();
    EQoSHkeDeregister();
    EQoSAcquirePushLockExclusive((__int64)&EQoSHkePushLock);
  }
  else if ( *(_DWORD *)(a1 + 64) == 3 )
  {
    *(_DWORD *)(a1 + 64) = 1;
  }
  EQoSHkeBindingContext = 0LL;
  ExReleasePushLockExclusiveEx(&EQoSHkePushLock, 0LL);
  KeLeaveCriticalRegion();
  return !v2 ? 0x103 : 0;
}
