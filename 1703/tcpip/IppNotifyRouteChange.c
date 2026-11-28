/*
 * XREFs of IppNotifyRouteChange @ 0x1C00944BC
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0050858 (IppCommitSetAllRouteParameters.c)
 *     IpNlpConfirmForwardReachability @ 0x1C0065790 (IpNlpConfirmForwardReachability.c)
 *     IppDereferenceRouteForUser @ 0x1C009437C (IppDereferenceRouteForUser.c)
 *     IppGarbageCollectRoutes @ 0x1C00B6E5C (IppGarbageCollectRoutes.c)
 *     IppUpdateRouteDgdState @ 0x1C016391C (IppUpdateRouteDgdState.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C008AEB8 (IppDereferenceNsiClientContext.c)
 *     IppLogRouteNotificationEvent @ 0x1C00BD420 (IppLogRouteNotificationEvent.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // rbp
  __int64 v7; // rbx
  signed __int32 v8; // eax
  __int64 v9; // rdi
  signed __int32 v10; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD *v12; // rsi

  v6 = **(_QWORD **)(a1 + 48);
  v7 = *(_QWORD *)(v6 + 40);
  if ( (*(_BYTE *)(v6 + 64) & 0x40) != 0 )
  {
    while ( 1 )
    {
      v8 = *(_DWORD *)(v7 + 17448);
      if ( (v8 & 1) != 0 )
        break;
      if ( v8 == _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 17448), v8 + 2, v8) )
      {
        v9 = *(_QWORD *)(v7 + 17440);
        do
        {
          v10 = *(_DWORD *)(v9 + 112);
          if ( (v10 & 1) != 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 17448), 0xFFFFFFFE) == 3 )
              NmrProviderDetachClientComplete(*(HANDLE *)(*(_QWORD *)(v7 + 17440) + 16LL));
            return;
          }
        }
        while ( v10 != _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 112), v10 + 2, v10) );
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x676E7049u);
        v12 = PoolWithTag;
        if ( PoolWithTag )
        {
          PoolWithTag[6] = a2;
          *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
          *((_QWORD *)PoolWithTag + 1) = IppNotifyRouteChangeAtPassive;
          _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v7 + 200))(a1, a2, *((_QWORD *)PoolWithTag + 2));
          NetioInsertWorkQueue(v6 + 80, v12);
          IppLogRouteNotificationEvent(a1, a3);
        }
        else
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 112), 0xFFFFFFFE) == 3 )
            KeSetEvent((PRKEVENT)(v9 + 120), 0, 0);
          IppDereferenceNsiClientContext(v7);
        }
        return;
      }
    }
  }
}
