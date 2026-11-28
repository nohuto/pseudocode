/*
 * XREFs of AddToIndex @ 0x1C00EFBC0
 * Callers:
 *     NtfsAddIndexEntry @ 0x1C00EF924 (NtfsAddIndexEntry.c)
 *     DeleteFromIndex @ 0x1C00FA370 (DeleteFromIndex.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     FindMoveableIndexRoot @ 0x1C00B98CC (FindMoveableIndexRoot.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     InsertSimpleAllocation @ 0x1C00F9C24 (InsertSimpleAllocation.c)
 *     InsertSimpleRoot @ 0x1C00FD330 (InsertSimpleRoot.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsChangeAttributeSize @ 0x1C0108964 (NtfsChangeAttributeSize.c)
 *     NtfsGrowLookupStack @ 0x1C01DA77C (NtfsGrowLookupStack.c)
 */

char __fastcall AddToIndex(__int64 a1, __int64 a2, void *a3, __int64 a4, __int64 a5, char a6)
{
  _WORD *v9; // r14
  unsigned __int64 v10; // rdi
  __int64 v11; // r13
  __int64 MoveableIndexRoot; // r12
  unsigned __int16 v13; // ax
  __int64 v14; // r12
  char v16; // [rsp+70h] [rbp-48h]
  char v17; // [rsp+71h] [rbp-47h]
  __int64 v18; // [rsp+78h] [rbp-40h]
  PVOID P; // [rsp+D0h] [rbp+18h]
  unsigned __int64 v20; // [rsp+D8h] [rbp+20h] BYREF

  P = a3;
  v18 = *(_QWORD *)(a2 + 168);
  v20 = *(_QWORD *)(a4 + 304);
  v16 = 0;
  v17 = 0;
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFEFF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 184), 0x40u);
  v9 = a3;
  v10 = v20;
  while ( 1 )
  {
    while ( 1 )
    {
      *(_QWORD *)(a4 + 304) = v10;
      if ( v10 == *(_QWORD *)(a4 + 96) )
        break;
      if ( v9[4] <= (unsigned __int16)(*(_WORD *)(*(_QWORD *)(v10 + 16) + 8LL) - *(_WORD *)(*(_QWORD *)(v10 + 16) + 4LL)) )
      {
        InsertSimpleAllocation(a1, a2, v9, v10, a5);
        goto LABEL_23;
      }
      v14 = InsertWithBufferSplit(a1, a2, a5);
      if ( v16 )
        ExFreePoolWithTag(v9, 0);
      a5 = 0LL;
      v9 = (_WORD *)v14;
      P = (PVOID)v14;
      v16 = 1;
      v10 -= 64LL;
      v20 = v10;
    }
    v11 = *(_QWORD *)(v10 + 8);
    MoveableIndexRoot = *(_QWORD *)a4;
    if ( a6 )
      MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v13 = v9[4];
    if ( v13 <= (unsigned __int16)(*(_WORD *)(v11 + 28) - *(_WORD *)(v11 + 24))
      || *(_DWORD *)(MoveableIndexRoot + 4) + (unsigned int)v13 < *(_DWORD *)(*(_QWORD *)(a2 + 176) + 336LL) )
    {
      break;
    }
    v10 += 64LL;
    v20 = v10;
    if ( v10 >= *(_QWORD *)(a4 + 96) + ((unsigned __int64)*(unsigned __int16 *)(a4 + 328) << 6) )
    {
      NtfsGrowLookupStack(a1, a2, a4, &v20);
      v10 = v20;
    }
    PushIndexRoot(a1, a2, (_QWORD *)a4);
    v17 = 1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 680));
  while ( !(unsigned __int8)NtfsChangeAttributeSize(
                              a1,
                              v18,
                              *(_DWORD *)(MoveableIndexRoot + 4) + (unsigned int)(unsigned __int16)v9[4],
                              a4) )
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
  InsertSimpleRoot(a1);
  if ( a5 )
    *(_DWORD *)(a5 + 4) = 0;
LABEL_23:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFBF);
  if ( v16 )
    ExFreePoolWithTag(P, 0);
  return v17;
}
