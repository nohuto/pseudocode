/*
 * XREFs of NtfsUpdateRecordAllocationContext @ 0x1C0110D24
 * Callers:
 *     GetIndexBuffer @ 0x1C0110B68 (GetIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  const UNICODE_STRING *v4; // r14
  int v5; // ebp
  unsigned int *v6; // rsi
  unsigned int v9; // eax
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 result; // rax
  ULONG StartingRunIndex; // edx
  __int64 v15; // rax
  void *v16; // rax
  unsigned int v17; // eax
  unsigned int v18; // ecx
  void *v19; // [rsp+40h] [rbp-28h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 248);
  v5 = a3;
  v6 = (unsigned int *)&v20;
  if ( a4 )
    v6 = a4;
  LODWORD(v19) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          0xB0u,
          v4,
          0LL,
          0,
          0LL,
          (size_t)v19,
          a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315463,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      v4->Length >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A00141287LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315463LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315463LL);
  }
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v15 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v15 + 8) <= 0xBu || (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      v16 = 0LL;
    else
      v16 = &unk_1C0054070;
    NtfsCreateInternalAttributeStream(a1, a2, 1, 0, (__int64)v16, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000000) != 0 )
    goto LABEL_14;
  if ( *(_DWORD *)(a2 + 28) )
  {
LABEL_30:
    v10 = 64;
    goto LABEL_15;
  }
  v9 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 672);
  v10 = v9;
  if ( !v9 )
  {
LABEL_14:
    v10 = 1;
    goto LABEL_15;
  }
  if ( v9 > 0x40 )
    goto LABEL_30;
  if ( ((v9 - 1) & v9) != 0 )
  {
    LODWORD(v11) = 0;
    do
    {
      v11 = (unsigned int)(v11 + 1);
      v10 >>= 1;
    }
    while ( v10 );
    if ( (unsigned int)v11 >= 8 )
      v10 = 128;
    else
      v10 = (unsigned __int8)BitMask[v11];
  }
LABEL_15:
  v12 = *(_DWORD *)(a2 + 672);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 176) + 348LL);
  if ( v12 < (unsigned int)result )
  {
    v17 = (unsigned int)result / v12;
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
