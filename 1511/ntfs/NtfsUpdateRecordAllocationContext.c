/*
 * XREFs of NtfsUpdateRecordAllocationContext @ 0x1C00F94C4
 * Callers:
 *     GetIndexBuffer @ 0x1C00F928C (GetIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  const UNICODE_STRING *v4; // r14
  int v5; // ebp
  unsigned int *v6; // rsi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  __int64 result; // rax
  ULONG StartingRunIndex; // edx
  __int64 v14; // rax
  __int64 v15; // rax
  void *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 248);
  v5 = a3;
  v6 = (unsigned int *)&v19;
  if ( a4 )
    v6 = a4;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          176,
          v4,
          0LL,
          0,
          0LL,
          0,
          a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315441,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      v4->Length >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A00141271LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315441);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315441LL);
  }
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v15 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v15 + 8) <= 0xBu || (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      v16 = 0LL;
    else
      v16 = &unk_1C00504C0;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v16, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000000) != 0 )
    goto LABEL_8;
  if ( *(_DWORD *)(a2 + 28) )
    goto LABEL_30;
  v9 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 672);
  v10 = v9;
  if ( !v9 )
  {
LABEL_8:
    v10 = 1;
    goto LABEL_9;
  }
  if ( v9 > 0x40 )
  {
LABEL_30:
    v10 = 64;
  }
  else if ( ((v9 - 1) & v9) != 0 )
  {
    LODWORD(v14) = 0;
    do
    {
      v14 = (unsigned int)(v14 + 1);
      v10 >>= 1;
    }
    while ( v10 );
    if ( (unsigned int)v14 >= 8 )
      v10 = 128;
    else
      v10 = (unsigned __int8)BitMask[v14];
  }
LABEL_9:
  v11 = *(_DWORD *)(a2 + 672);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 176) + 340LL);
  if ( v11 < (unsigned int)result )
  {
    v17 = (unsigned int)result / v11;
    v18 = v17 + v10 - 1;
    *v6 = v17;
    result = -v17;
    v10 = result & v18;
  }
  else
  {
    *v6 = 1;
  }
  StartingRunIndex = 4;
  if ( v10 >= 4 )
    StartingRunIndex = v10 + 1;
  if ( *(_BYTE *)(a2 + 678) )
  {
    *(_DWORD *)(a2 + 584) = v10;
    *(_DWORD *)(a2 + 588) = StartingRunIndex;
  }
  else
  {
    result = NtfsInitializeRecordAllocation(a1, a2, v5, *(_DWORD *)(a2 + 672), v10, StartingRunIndex, (PVOID)(a2 + 552));
    *(_BYTE *)(a2 + 678) = 1;
  }
  return result;
}
