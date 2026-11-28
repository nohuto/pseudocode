/*
 * XREFs of AddToIndex @ 0x1C00BA86C
 * Callers:
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 *     DeleteFromIndex @ 0x1C00F4E88 (DeleteFromIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsChangeAttributeSize @ 0x1C00B3C54 (NtfsChangeAttributeSize.c)
 *     InsertSimpleAllocation @ 0x1C00BA3E0 (InsertSimpleAllocation.c)
 *     FindMoveableIndexRoot @ 0x1C00CD7EC (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     InsertSimpleRoot @ 0x1C00F5844 (InsertSimpleRoot.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F87A4 (InsertWithBufferSplit.c)
 *     NtfsGrowLookupStack @ 0x1C01AC504 (NtfsGrowLookupStack.c)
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
      MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v13 = v9[4];
    if ( v13 <= (unsigned __int16)(*(_WORD *)(v11 + 28) - *(_WORD *)(v11 + 24))
      || *(_DWORD *)(MoveableIndexRoot + 4) + (unsigned int)v13 < *(_DWORD *)(*(_QWORD *)(a2 + 176) + 328LL) )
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
    PushIndexRoot(a1);
    v17 = 1;
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    NtfsWriteLog(a1, a2, 0, 0, 0LL, 0, 0, 0LL, 0, 0LL, 0, 0, *(_DWORD *)(a2 + 672));
  while ( !NtfsChangeAttributeSize(a1, v18, *(_DWORD *)(MoveableIndexRoot + 4) + (unsigned __int16)v9[4], (__int64 *)a4) )
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
  InsertSimpleRoot(a1);
  if ( a5 )
    *(_DWORD *)(a5 + 4) = 0;
LABEL_23:
  _InterlockedAnd((volatile signed __int32 *)(a2 + 184), 0xFFFFFFBF);
  if ( v16 )
    ExFreePoolWithTag(P, 0);
  return v17;
}
