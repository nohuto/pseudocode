/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00AE5F0 (NtfsPrefetchFile.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0117374 (NtfsQueryCompressedFileSize.c)
 *     NtfsGetCompression @ 0x1C011D3F0 (NtfsGetCompression.c)
 *     NtfsOpenRootDirectory @ 0x1C013C46C (NtfsOpenRootDirectory.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01C5910 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01A2640 (NtfsAttachCorruption_IndexAttribute.c)
 */

__int64 __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 result; // rax
  _QWORD v11[12]; // [rsp+60h] [rbp-68h] BYREF

  v7 = 0;
  if ( !a3 )
  {
    memset(v11, 0, 0x58uLL);
    v7 = 1;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (PCUNICODE_STRING)(a2 + 248),
                             0LL,
                             0,
                             0LL,
                             0,
                             (__int64)v11) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1311185,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC6001401D1LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1311185LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311185LL);
    }
    a3 = v11[0];
  }
  v8 = a3 + *(unsigned __int16 *)(a3 + 20);
  *(_WORD *)(a2 + 444) |= *(_WORD *)(a3 + 12) & 0x40FF;
  *(_QWORD *)(a2 + 664) = *(unsigned int *)(v8 + 4);
  *(_BYTE *)(a2 + 676) = *(_BYTE *)(v8 + 12);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 656) = a4;
  }
  else if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    *(_DWORD *)(a2 + 656) = *(_DWORD *)v8;
  }
  if ( *(_DWORD *)(a2 + 656) == 48 && *(_DWORD *)(v8 + 4) != 1 )
  {
    NtfsPostVcbIsCorrupt(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)(a2 + 168),
      0xA0014020ALL);
    *(_QWORD *)(a2 + 664) = 1LL;
  }
  v9 = *(_QWORD *)(a2 + 176);
  if ( *(_DWORD *)(v8 + 8) < *(_DWORD *)(v9 + 348) )
    *(_BYTE *)(a2 + 677) = 9;
  else
    *(_BYTE *)(a2 + 677) = *(_BYTE *)(v9 + 480);
  result = *(unsigned int *)(v8 + 8);
  *(_DWORD *)(a2 + 672) = result;
  if ( v7 )
    return NtfsCleanupAttributeContext(v9, v11);
  return result;
}
