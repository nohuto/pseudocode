/*
 * XREFs of IppNotifyRouteChange @ 0x1C0007584
 * Callers:
 *     IppGarbageCollectRoutes @ 0x1C0001FD8 (IppGarbageCollectRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C0007128 (IppDereferenceRouteForUser.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0031270 (IpNlpConfirmForwardReachability.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006F228 (IppCommitSetAllRouteParameters.c)
 *     IppUpdateRouteDgdState @ 0x1C016C20C (IppUpdateRouteDgdState.c)
 * Callees:
 *     IppLogRouteNotificationEvent @ 0x1C000346C (IppLogRouteNotificationEvent.c)
 *     RoReferenceEx @ 0x1C0007688 (RoReferenceEx.c)
 *     IppDereferenceNsiClientContext @ 0x1C000EDF4 (IppDereferenceNsiClientContext.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, char a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v11; // rsi

  result = *(_QWORD *)(a1 + 48);
  v7 = *(_QWORD *)result;
  v8 = *(_QWORD *)(*(_QWORD *)result + 40LL);
  if ( (*(_BYTE *)(*(_QWORD *)result + 64LL) & 0x40) != 0 )
  {
    result = RoReferenceEx(v8 + 17448);
    if ( (_BYTE)result )
    {
      v9 = *(_QWORD *)(v8 + 17440);
      if ( (unsigned __int8)RoReferenceEx(v9 + 112) )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x676E7049u);
        v11 = PoolWithTag;
        if ( PoolWithTag )
        {
          PoolWithTag[6] = a2;
          *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
          *((_QWORD *)PoolWithTag + 1) = IppNotifyRouteChangeAtPassive;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v8 + 200))(a1, a2, *((_QWORD *)PoolWithTag + 2));
          NetioInsertWorkQueue(v7 + 80, v11);
          return IppLogRouteNotificationEvent(a1, a3);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 112), 0xFFFFFFFE) == 3 )
          KeSetEvent((PRKEVENT)(v9 + 120), 0, 0);
      }
      return IppDereferenceNsiClientContext(v8);
    }
  }
  return result;
}
