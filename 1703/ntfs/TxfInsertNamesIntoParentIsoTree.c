/*
 * XREFs of TxfInsertNamesIntoParentIsoTree @ 0x1C0152DF4
 * Callers:
 *     TxfRemoveLink @ 0x1C015272C (TxfRemoveLink.c)
 *     TxfUpdateDupInfo @ 0x1C0152C64 (TxfUpdateDupInfo.c)
 *     TxfAddLink @ 0x1C0153BC4 (TxfAddLink.c)
 *     TxfNewFileCreate @ 0x1C015B2A0 (TxfNewFileCreate.c)
 *     TxfSetShortNameInfo @ 0x1C01E92B4 (TxfSetShortNameInfo.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01FB2DC (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C0153170 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x1C0153274 (TxfInsertIsoNames.c)
 *     TxfSetUpNtfsPtrs @ 0x1C015A640 (TxfSetUpNtfsPtrs.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01E8A8C (TxfRestoreIsoSnapshots.c)
 */

_QWORD *__fastcall TxfInsertNamesIntoParentIsoTree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        __int64 a9,
        _QWORD *a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14)
{
  _DWORD *v18; // rbx
  unsigned __int16 *v19; // rdx
  unsigned __int16 v20; // ax
  __int64 v21; // rax
  __int64 v22; // rcx
  __int16 v23; // ax
  __int64 v24; // rdx
  __int16 v25; // ax
  _QWORD *result; // rax

  if ( !*(_QWORD *)(a4 + 512) )
    TxfSetUpNtfsPtrs(a4, 0LL, 0LL);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL), 1u);
  v18 = ExAllocateFromNPagedLookasideList(&TxfIsoSnapshotLookasideList);
  memset(v18, 0, 0x40uLL);
  if ( a8 )
  {
    v19 = a7;
    if ( *a8 > *a7 )
      v19 = a8;
    v20 = *v19;
  }
  else
  {
    v20 = *a7;
  }
  *((_QWORD *)v18 + 2) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v20, 0x69667854u);
  TxfInsertIsoNames(a1, a4, *((_QWORD *)a7 + 1));
  v21 = *(_QWORD *)(a4 + 512);
  *((_QWORD *)v18 + 5) = v21;
  ++*(_DWORD *)(v21 + 28);
  *a10 = 0LL;
  *a11 = 0LL;
  *a13 = 0;
  *a12 = 0;
  if ( (MEMORY[0] & 2) != 0 )
  {
    if ( (MEMORY[0] & 3) == 2 )
    {
      v22 = 0LL;
    }
    else if ( (MEMORY[0] & 3) == 1 )
    {
      v22 = MEMORY[8];
    }
    else
    {
      v22 = 0LL;
    }
    *a10 = 0LL;
    if ( MEMORY[0] >= 0 )
    {
      *v18 |= 2u;
      MEMORY[0] |= 0x8000u;
      *(_QWORD *)(v22 + 24) = a2;
      *(_BYTE *)(v22 + 101) = a6;
      *(_OWORD *)(v22 + 44) = *(_OWORD *)a5;
      *(_OWORD *)(v22 + 60) = *(_OWORD *)(a5 + 16);
      *(_OWORD *)(v22 + 76) = *(_OWORD *)(a5 + 32);
      *(_QWORD *)(v22 + 92) = *(_QWORD *)(a5 + 48);
      *(_QWORD *)(v22 + 16) = *(_QWORD *)(a3 + 8);
      *a12 = 1;
    }
    else
    {
      *((_WORD *)v18 + 13) = MEMORY[0];
      *v18 |= 8u;
    }
  }
  else
  {
    *((_WORD *)v18 + 12) = MEMORY[0];
    *v18 |= 4u;
  }
  v23 = MEMORY[0] & 3;
  if ( (MEMORY[0] & 3) != 0 )
  {
    if ( v23 == 1 )
    {
      v24 = 16LL;
    }
    else
    {
      v24 = 102LL;
      if ( v23 != 2 )
        v24 = 0LL;
    }
  }
  else
  {
    v24 = MEMORY[8];
  }
  memmove(*((void **)v18 + 2), (const void *)v24, 2LL * MEMORY[2]);
  v25 = 2 * MEMORY[2];
  *((_WORD *)v18 + 4) = v25;
  *((_WORD *)v18 + 5) = v25;
  if ( !(unsigned __int8)TxfTransAddTxfScbToPendingList(a2, *(_QWORD *)(a4 + 512), 0LL) )
    ++*(_DWORD *)(*(_QWORD *)(a4 + 512) + 28LL);
  *((_QWORD *)v18 + 4) = *(_QWORD *)(a1 + 384);
  *(_QWORD *)(a1 + 384) = v18;
  result = a14;
  if ( a14 )
    *a14 = v18;
  return result;
}
