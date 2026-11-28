/*
 * XREFs of IppNotifyRouteChange @ 0x1C008E2EC
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0025BF8 (IppCommitSetAllRouteParameters.c)
 *     IppGarbageCollectRoutes @ 0x1C00899DC (IppGarbageCollectRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C008E044 (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0065638 (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // rsi

  v4 = **(_QWORD **)(a1 + 48);
  v5 = *(_QWORD *)(v4 + 120);
  if ( (*(_BYTE *)(v4 + 40) & 0x40) != 0 && RoReferenceEx((volatile signed __int32 *)(v5 + 20352)) )
  {
    v6 = *(_QWORD *)(v5 + 20344);
    if ( RoReferenceEx((volatile signed __int32 *)(v6 + 112)) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x88uLL, 0x676E7049u);
      v8 = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[6] = a2;
        *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 14;
        *((_QWORD *)PoolWithTag + 1) = IppNotifyRouteChangeAtPassive;
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(v5 + 200))(a1, a2, *((_QWORD *)PoolWithTag + 2));
        NetioInsertWorkQueue(v4 + 48, v8);
        return;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 112), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v6 + 120), 0, 0);
    }
    IppDereferenceNsiClientContext(v5);
  }
}
