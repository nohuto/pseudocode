/*
 * XREFs of IppNotifyRouteChange @ 0x1C00B1560
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C0027524 (IppCommitSetAllRouteParameters.c)
 *     IppGarbageCollectRoutes @ 0x1C00AC484 (IppGarbageCollectRoutes.c)
 *     IppDereferenceRouteForUser @ 0x1C00B12BC (IppDereferenceRouteForUser.c)
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C001C38C (IppDereferenceNsiClientContext.c)
 *     RoReferenceEx @ 0x1C001C3A8 (RoReferenceEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

void __fastcall IppNotifyRouteChange(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  __int64 v6; // rbx
  _DWORD *PoolWithTag; // rax
  _DWORD *v8; // rsi

  v4 = **(_QWORD **)(a1 + 48);
  v5 = *(_QWORD *)(v4 + 40);
  if ( (*(_BYTE *)(v4 + 64) & 0x40) != 0 && RoReferenceEx((volatile signed __int32 *)(v5 + 17432)) )
  {
    v6 = *(_QWORD *)(v5 + 17424);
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
        NetioInsertWorkQueue(v4 + 80, v8);
        return;
      }
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 112), 0xFFFFFFFE) == 3 )
        KeSetEvent((PRKEVENT)(v6 + 120), 0, 0);
    }
    IppDereferenceNsiClientContext(v5);
  }
}
