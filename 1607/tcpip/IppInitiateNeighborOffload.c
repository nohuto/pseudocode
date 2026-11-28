/*
 * XREFs of IppInitiateNeighborOffload @ 0x1C0173150
 * Callers:
 *     IpNlpInitiatePathOffload @ 0x1C01671D0 (IpNlpInitiatePathOffload.c)
 *     IppProcessPendingPathOffloadRequests @ 0x1C0167E24 (IppProcessPendingPathOffloadRequests.c)
 *     IppTerminatePathOffloadComplete @ 0x1C0167F10 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     IppInitiatePathOffloadComplete @ 0x1C0167A3C (IppInitiatePathOffloadComplete.c)
 *     FlSetDependentBlockStatus @ 0x1C0167EDC (FlSetDependentBlockStatus.c)
 *     IppAllocateSpareNeighborBlock @ 0x1C017309C (IppAllocateSpareNeighborBlock.c)
 *     IppGetNeighborFromUpperLayerBlock @ 0x1C0173138 (IppGetNeighborFromUpperLayerBlock.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C01732D0 (IppInitiateNeighborOffloadHelper.c)
 */

void __fastcall IppInitiateNeighborOffload(_QWORD *a1)
{
  ULONGLONG Region; // rsi
  _QWORD *v2; // rbp
  _QWORD *v3; // r14
  PVOID *v4; // r15
  __int64 NeighborFromUpperLayerBlock; // rax
  _SLIST_HEADER *v6; // rdi
  _QWORD *v7; // rbx
  _SLIST_HEADER *v8; // rax
  __int64 v9; // rax
  signed __int32 Alignment; // ett
  _QWORD *v11; // [rsp+78h] [rbp+10h] BYREF
  PVOID P; // [rsp+80h] [rbp+18h] BYREF

  if ( !a1 )
    return;
  Region = 0LL;
  v2 = a1;
  P = 0LL;
  v11 = 0LL;
  do
  {
    v3 = v2;
    v4 = (PVOID *)(v2 + 1);
    v2 = (_QWORD *)v2[1];
    *v4 = 0LL;
    NeighborFromUpperLayerBlock = IppGetNeighborFromUpperLayerBlock((__int64)v3);
    v6 = (_SLIST_HEADER *)NeighborFromUpperLayerBlock;
    if ( !Region || *(_QWORD *)(NeighborFromUpperLayerBlock + 8) == Region )
    {
      v7 = v11;
    }
    else
    {
      if ( v11 )
        (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(*(_QWORD *)(Region + 112) + 24LL) + 96LL))(
          *(_QWORD *)(Region + 104),
          v11);
      v7 = 0LL;
      v11 = 0LL;
    }
    Region = v6->Region;
    if ( !v7 )
    {
LABEL_16:
      IppInitiateNeighborOffloadHelper((_DWORD)v6, (_DWORD)v3, 0, (unsigned int)&P, (__int64)&v11);
      continue;
    }
    while ( 1 )
    {
      v8 = (_SLIST_HEADER *)v7[7];
      if ( v8 != &v6[9] && (v8 || (_SLIST_HEADER *)v7[9] != v6) )
        goto LABEL_15;
      if ( IppAllocateSpareNeighborBlock(v6) )
        break;
      FlSetDependentBlockStatus((__int64)v3, 0xC0000017);
      *v4 = P;
      P = v3;
LABEL_15:
      v7 = (_QWORD *)v7[1];
      if ( !v7 )
        goto LABEL_16;
    }
    v9 = v3[7];
    if ( !v9 || !*(_QWORD *)(v9 + 8) )
    {
      _m_prefetchw(&v6[10]);
      do
        Alignment = v6[10].Alignment;
      while ( Alignment != _InterlockedCompareExchange((volatile signed __int32 *)&v6[10], Alignment + 16, Alignment) );
    }
    *v4 = (PVOID)v7[2];
    v7[2] = v3;
  }
  while ( v2 );
  if ( P )
    IppInitiatePathOffloadComplete((char *)P);
  if ( v11 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(Region + 112) + 24LL) + 96LL))(*(_QWORD *)(Region + 104));
}
