/*
 * XREFs of DeleteIndexBuffer @ 0x1C00E489C
 * Callers:
 *     PruneIndex @ 0x1C00FACA4 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r14
  bool v7; // si
  __int64 v8; // rcx
  int v9; // edx
  ULONG StartingRunIndex; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // eax
  int v15[24]; // [rsp+70h] [rbp-78h] BYREF
  unsigned int v16; // [rsp+108h] [rbp+20h]

  memset(v15, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 248);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          176,
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)v15) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315776,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413C0LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315776LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315776LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v15 + 8LL) == 0;
  if ( !*(_BYTE *)(a2 + 686) )
  {
    v9 = 1;
    StartingRunIndex = 4;
    v11 = *(_DWORD *)(a2 + 680);
    v12 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL);
    if ( v11 < v12 )
    {
      v13 = v12 / v11;
      v9 = v13;
      if ( v13 > 4 )
        StartingRunIndex = v13;
    }
    NtfsInitializeRecordAllocation(a1, a2, (int)v15, v11, v9, StartingRunIndex, (PVOID)(a2 + 560));
    *(_BYTE *)(a2 + 686) = 1;
  }
  if ( (unsigned __int64)(a3 / *(unsigned __int8 *)(a2 + 684)) >> 32 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315831,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C001413F7LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1315831LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315831LL);
  }
  v16 = NtfsDeallocateRecord(a1, (PVOID)(a2 + 560));
  if ( v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1315850LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1315850LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v15 + 8LL) )
  {
    memset((void *)(a2 + 568), 0, 0x28uLL);
    *(_BYTE *)(a2 + 686) = 0;
  }
  return NtfsCleanupAttributeContext(v8, v15);
}
