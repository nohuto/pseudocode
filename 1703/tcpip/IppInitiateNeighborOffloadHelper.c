/*
 * XREFs of IppInitiateNeighborOffloadHelper @ 0x1C0178D28
 * Callers:
 *     IppChangePathOffloadMappingHelper @ 0x1C016C680 (IppChangePathOffloadMappingHelper.c)
 *     IppUpdatePathOffloadComplete @ 0x1C016CF10 (IppUpdatePathOffloadComplete.c)
 *     IppUpdatePathOffloadState @ 0x1C016D22C (IppUpdatePathOffloadState.c)
 *     IppInitiateNeighborOffload @ 0x1C0178BA4 (IppInitiateNeighborOffload.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppChangePathOffloadMappingComplete @ 0x1C016C47C (IppChangePathOffloadMappingComplete.c)
 *     FlSetDependentBlockStatus @ 0x1C016CC10 (FlSetDependentBlockStatus.c)
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C0178370 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IppAllocateSpareNeighborBlock @ 0x1C0178ADC (IppAllocateSpareNeighborBlock.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C0179038 (IppProcessPendingNeighborOffloadRequests.c)
 */

void __fastcall IppInitiateNeighborOffloadHelper(__int64 a1, __int64 a2, __int64 a3, __int64 *a4, _SLIST_ENTRY **a5)
{
  __int64 v5; // r14
  unsigned __int16 v10; // r13
  unsigned __int64 v11; // rbp
  _SLIST_ENTRY *PoolWithTag; // rbx
  char v13; // al
  __int64 v14; // rax
  bool v15; // zf
  _SLIST_ENTRY **v16; // rcx
  int v17; // ecx
  int v18; // eax
  signed __int32 v19; // eax
  unsigned int v20; // ecx
  signed __int32 v21; // eax
  int v22; // ett
  int v23; // eax
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 16LL) + 6LL);
  v11 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xFCuLL, 0x6F705049u);
  if ( !PoolWithTag )
  {
    if ( a2 )
    {
      FlSetDependentBlockStatus(a2, 0xC0000017);
      *(_QWORD *)(a2 + 8) = *a4;
      *a4 = a2;
    }
    else
    {
      IppChangePathOffloadMappingComplete(a3, a1, -1073741801);
    }
    return;
  }
  memset(PoolWithTag, 0, 0xFCuLL);
  if ( a2 )
  {
    v14 = *(_QWORD *)(a2 + 56);
    if ( !v14 || (v15 = *(_QWORD *)(v14 + 8) == 0LL, v13 = 0, !v15) )
      v13 = 1;
  }
  else
  {
    v13 = 0;
  }
  PoolWithTag[1].Next = (_SLIST_ENTRY *)a2;
  *((_QWORD *)&PoolWithTag->Next + 1) = 0LL;
  LOBYTE(PoolWithTag->Next) = 4;
  *((_QWORD *)&PoolWithTag[4].Next + 1) = a3;
  PoolWithTag[9].Next = 0LL;
  if ( v13 )
  {
    *((_QWORD *)&PoolWithTag[3].Next + 1) = 0LL;
    WORD1(PoolWithTag->Next) = 152;
    PoolWithTag[4].Next = (_SLIST_ENTRY *)a1;
    goto LABEL_12;
  }
  WORD1(PoolWithTag->Next) = 252;
  LODWORD(PoolWithTag[15].Next) = 12;
  *((_DWORD *)&PoolWithTag[9].Next + 2) = 44;
  HIDWORD(PoolWithTag[12].Next) = 44;
  RtlAcquireReadLock((volatile signed __int32 *)(v5 + 288), &NewIrql);
  v17 = *(_DWORD *)(a1 + 64);
  if ( (unsigned int)(v17 - 5) <= 1 )
  {
    if ( v17 == 6 )
      v18 = 0;
    else
      v18 = 500 * (v11 - *(_DWORD *)(a1 + 32));
    *((_DWORD *)&PoolWithTag[14].Next + 3) = v18;
    *((_DWORD *)&PoolWithTag[15].Next + 2) = v18;
    memmove(
      (char *)&PoolWithTag[12].Next + 12,
      (const void *)(v10 + a1 + 208),
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 40) + 10LL));
    memmove(
      &PoolWithTag[10],
      (const void *)(*(_QWORD *)(v5 + 40) + 288LL),
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 40) + 10LL));
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 296));
    KeLowerIrql(NewIrql);
    *((_QWORD *)&PoolWithTag[3].Next + 1) = a1 + 144;
    do
    {
      v19 = *(_DWORD *)(a1 + 160);
      v20 = v19 + 16;
      if ( (v19 & 7) == 0 )
        v20 = v20 & 0xFFFFFFF0 | 1;
      v22 = *(_DWORD *)(a1 + 160);
      v21 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 160), v20, v19);
    }
    while ( v22 != v21 );
    v23 = v21 & 7;
    if ( !v23 )
    {
      if ( !ExQueryDepthSList((PSLIST_HEADER)(a1 + 128)) && !IppAllocateSpareNeighborBlock((_SLIST_HEADER *)a1) )
      {
        FlSetDependentBlockStatus((__int64)PoolWithTag, 0xC0000017);
        IpFlcInitiateNeighborOffloadComplete((char *)PoolWithTag);
        return;
      }
      goto LABEL_12;
    }
    if ( v23 == 2 || v23 == 4 )
    {
LABEL_12:
      v16 = a5;
      *((_QWORD *)&PoolWithTag->Next + 1) = *a5;
      *v16 = PoolWithTag;
      return;
    }
    ExpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 112), PoolWithTag + 2);
    if ( (((*(_DWORD *)(a1 + 160) & 7) - 2) & 0xFFFFFFFD) == 0 )
      IppProcessPendingNeighborOffloadRequests(a1, 0LL);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 296));
    KeLowerIrql(NewIrql);
    if ( a2 )
    {
      FlSetDependentBlockStatus(a2, 0xC000023D);
      *(_QWORD *)(a2 + 8) = *a4;
      *a4 = a2;
    }
    else
    {
      IppChangePathOffloadMappingComplete(a3, a1, -1073741801);
    }
    ExFreePoolWithTag(PoolWithTag, 0);
  }
}
