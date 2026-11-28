/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsPrefetchFile @ 0x1C00B3A50 (NtfsPrefetchFile.c)
 *     FindFirstIndexEntry @ 0x1C00BD040 (FindFirstIndexEntry.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 *     NtfsOpenRootDirectory @ 0x1C0125780 (NtfsOpenRootDirectory.c)
 *     NtfsQueryCompressedFileSize @ 0x1C014F0C8 (NtfsQueryCompressedFileSize.c)
 *     NtfsGetCompression @ 0x1C0151910 (NtfsGetCompression.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01D928C (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C01B51C0 (NtfsAttachCorruption_IndexAttribute.c)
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1311185LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311185LL);
    }
    a3 = v11[0];
  }
  v8 = a3 + *(unsigned __int16 *)(a3 + 20);
  *(_WORD *)(a2 + 444) |= *(_WORD *)(a3 + 12) & 0x40FF;
  *(_QWORD *)(a2 + 672) = *(unsigned int *)(v8 + 4);
  *(_BYTE *)(a2 + 684) = *(_BYTE *)(v8 + 12);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 664) = a4;
  }
  else if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    *(_DWORD *)(a2 + 664) = *(_DWORD *)v8;
  }
  if ( *(_DWORD *)(a2 + 664) == 48 && *(_DWORD *)(v8 + 4) != 1 )
  {
    NtfsPostVcbIsCorrupt(
      a1,
      3221225730LL,
      (__int64 *)(*(_QWORD *)(a2 + 168) + 8LL),
      *(_QWORD *)(a2 + 168),
      0xA0014020ALL);
    *(_QWORD *)(a2 + 672) = 1LL;
  }
  v9 = *(_QWORD *)(a2 + 176);
  if ( *(_DWORD *)(v8 + 8) < *(_DWORD *)(v9 + 348) )
    *(_BYTE *)(a2 + 685) = 9;
  else
    *(_BYTE *)(a2 + 685) = *(_BYTE *)(v9 + 480);
  result = *(unsigned int *)(v8 + 8);
  *(_DWORD *)(a2 + 680) = result;
  if ( v7 )
    return NtfsCleanupAttributeContext(v9, v11);
  return result;
}
