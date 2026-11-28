/*
 * XREFs of DeleteIndexBuffer @ 0x1C00A82B0
 * Callers:
 *     PruneIndex @ 0x1C00E29A4 (PruneIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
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
  unsigned __int32 v16; // [rsp+108h] [rbp+20h]

  memset(v15, 0, 0x58uLL);
  v6 = (_WORD *)(a2 + 248);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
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
      1315778,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11B001413C2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315778LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315778LL);
  }
  v7 = *(_BYTE *)(*(_QWORD *)v15 + 8LL) == 0;
  if ( !*(_BYTE *)(a2 + 678) )
  {
    v9 = 1;
    StartingRunIndex = 4;
    v11 = *(_DWORD *)(a2 + 672);
    v12 = *(_DWORD *)(*(_QWORD *)(a2 + 176) + 348LL);
    if ( v11 < v12 )
    {
      v13 = v12 / v11;
      v9 = v13;
      if ( v13 > 4 )
        StartingRunIndex = v13;
    }
    NtfsInitializeRecordAllocation(a1, a2, (__int64 *)v15, v11, v9, StartingRunIndex, (__int64 *)(a2 + 552));
    *(_BYTE *)(a2 + 678) = 1;
  }
  if ( (unsigned __int64)(a3 / *(unsigned __int8 *)(a2 + 676)) >> 32 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1315833,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *v6 >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x11C001413F9LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1315833LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1315833LL);
  }
  v16 = NtfsDeallocateRecord(a1, (PVOID)(a2 + 552));
  if ( v16 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 1315852LL);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 1315852LL);
  }
  if ( v7 && *(_BYTE *)(*(_QWORD *)v15 + 8LL) )
  {
    memset((void *)(a2 + 560), 0, 0x28uLL);
    *(_BYTE *)(a2 + 678) = 0;
  }
  return NtfsCleanupAttributeContext(v8, v15);
}
