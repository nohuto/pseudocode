/*
 * XREFs of DeleteIndexBuffer @ 0x1C00F6058
 * Callers:
 *     PruneIndex @ 0x1C00F560C (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall DeleteIndexBuffer(__int64 a1, __int64 a2, __int64 a3)
{
  _WORD *v6; // r14
  bool v7; // si
  __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // edx
  ULONG StartingRunIndex; // r8d
  unsigned int v12; // r9d
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15[24]; // [rsp+70h] [rbp-78h] BYREF
  NTSTATUS v16; // [rsp+108h] [rbp+20h]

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
      1315780,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413C4LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315780);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315780LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v15 + 8LL) == 0;
  if ( !*(_BYTE *)(a2 + 678) )
  {
    v10 = 1;
    StartingRunIndex = 4;
    v12 = *(_DWORD *)(a2 + 672);
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 340LL);
    if ( v12 < v13 )
    {
      v14 = v13 / v12;
      v10 = v14;
      if ( v14 > 4 )
        StartingRunIndex = v14;
    }
    NtfsInitializeRecordAllocation(a1, a2, (int)v15, v12, v10, StartingRunIndex, (PVOID)(a2 + 552));
    *(_BYTE *)(a2 + 678) = 1;
  }
  v8 = a3 / *(unsigned __int8 *)(a2 + 676);
  if ( HIDWORD(v8) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315835,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C001413FBLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1315835);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315835LL);
  }
  v16 = NtfsDeallocateRecord(a1, (_DWORD *)(a2 + 552), v8, (__int64)v15);
  if ( v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1315854);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1315854LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v15 + 8LL) )
  {
    memset((void *)(a2 + 560), 0, 0x28uLL);
    *(_BYTE *)(a2 + 678) = 0;
  }
  NtfsCleanupAttributeContext(v9, v15);
}
