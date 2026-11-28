/*
 * XREFs of NtfsUpdateRecordAllocationContext @ 0x1C00EA02C
 * Callers:
 *     GetIndexBuffer @ 0x1C00EA1DC (GetIndexBuffer.c)
 *     NtfsCleanDirectory @ 0x1C01D928C (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateRecordAllocationContext(__int64 a1, __int64 a2, __int64 *a3, unsigned int *a4)
{
  const UNICODE_STRING *v4; // r14
  unsigned int *v6; // rsi
  int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // r8d
  __int64 result; // rax
  ULONG StartingRunIndex; // edx
  __int64 v15; // rax
  void *v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  unsigned int v19; // ecx
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v4 = (const UNICODE_STRING *)(a2 + 248);
  v6 = (unsigned int *)&v20;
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
          (__int64)a3) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315437,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      v4->Length >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11A0014126DLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315437LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315437LL);
  }
  if ( !*(_QWORD *)(a2 + 264) )
  {
    v15 = *(_QWORD *)(a2 + 168);
    if ( *(_DWORD *)(v15 + 8) <= 0xBu || (*(_DWORD *)(v15 + 4) & 0x20100) != 0 )
      v16 = 0LL;
    else
      v16 = &unk_1C005A0D0;
    LOBYTE(v9) = 1;
    NtfsCreateInternalAttributeStream(a1, a2, v9, 0, (__int64)v16, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x40000000) != 0 )
    goto LABEL_16;
  if ( *(_DWORD *)(a2 + 28) )
  {
LABEL_9:
    v11 = 64;
    goto LABEL_10;
  }
  v10 = (*(_DWORD *)(a2 + 24) >> 2) / *(_DWORD *)(a2 + 680);
  v11 = v10;
  if ( !v10 )
  {
LABEL_16:
    v11 = 1;
  }
  else
  {
    if ( v10 > 0x40 )
      goto LABEL_9;
    if ( ((v10 - 1) & v10) != 0 )
    {
      LODWORD(v17) = 0;
      do
      {
        v17 = (unsigned int)(v17 + 1);
        v11 >>= 1;
      }
      while ( v11 );
      if ( (unsigned int)v17 >= 8 )
        v11 = 128;
      else
        v11 = BitMask[v17];
    }
  }
LABEL_10:
  v12 = *(_DWORD *)(a2 + 680);
  result = *(unsigned int *)(*(_QWORD *)(a2 + 176) + 348LL);
  if ( v12 < (unsigned int)result )
  {
    v18 = (unsigned int)result / v12;
    v19 = v18 + v11 - 1;
    *v6 = v18;
    result = -v18;
    v11 = result & v19;
  }
  else
  {
    *v6 = 1;
  }
  StartingRunIndex = 4;
  if ( v11 >= 4 )
    StartingRunIndex = v11 + 1;
  if ( *(_BYTE *)(a2 + 686) )
  {
    *(_DWORD *)(a2 + 592) = v11;
    *(_DWORD *)(a2 + 596) = StartingRunIndex;
  }
  else
  {
    result = NtfsInitializeRecordAllocation(
               a1,
               a2,
               a3,
               *(_DWORD *)(a2 + 680),
               v11,
               StartingRunIndex,
               (PSLIST_ENTRY *)(a2 + 560));
    *(_BYTE *)(a2 + 686) = 1;
  }
  return result;
}
