/*
 * XREFs of DeleteIndexBuffer @ 0x1C010F334
 * Callers:
 *     PruneIndex @ 0x1C00A2F20 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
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
  void *v15; // [rsp+40h] [rbp-A8h]
  __int64 v16[12]; // [rsp+70h] [rbp-78h] BYREF
  unsigned __int32 v17; // [rsp+108h] [rbp+20h]

  memset(v16, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 248);
  LODWORD(v15) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          0xB0u,
          (const UNICODE_STRING *)(a2 + 248),
          0LL,
          0,
          0LL,
          (size_t)v15,
          (__int64)v16) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315802,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413DALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315802LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315802LL);
  }
  v7 = *(_BYTE *)(v16[0] + 8) == 0;
  if ( !*(_BYTE *)(a2 + 678) )
  {
    v10 = 1;
    StartingRunIndex = 4;
    v12 = *(_DWORD *)(a2 + 672);
    v13 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL);
    if ( v12 < v13 )
    {
      v14 = v13 / v12;
      v10 = v14;
      if ( v14 > 4 )
        StartingRunIndex = v14;
    }
    NtfsInitializeRecordAllocation(a1, a2, (int)v16, v12, v10, StartingRunIndex, (PVOID)(a2 + 552));
    *(_BYTE *)(a2 + 678) = 1;
  }
  v8 = a3 / *(unsigned __int8 *)(a2 + 676);
  if ( HIDWORD(v8) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315857,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C00141411LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315857LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315857LL);
  }
  v17 = NtfsDeallocateRecord(a1, (_DWORD *)(a2 + 552), v8, v16);
  if ( v17 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 1315876LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 1315876LL);
  }
  if ( v7 && *(_BYTE *)(v16[0] + 8) )
  {
    memset((void *)(a2 + 560), 0, 0x28uLL);
    *(_BYTE *)(a2 + 678) = 0;
  }
  NtfsCleanupAttributeContext(v9, v16);
}
