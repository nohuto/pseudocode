/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsQueryCompressedFileSize @ 0x1C009165C (NtfsQueryCompressedFileSize.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsPrefetchFile @ 0x1C00A5840 (NtfsPrefetchFile.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 *     NtfsGetCompression @ 0x1C0106DF8 (NtfsGetCompression.c)
 *     NtfsOpenRootDirectory @ 0x1C0107A00 (NtfsOpenRootDirectory.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C018B928 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // r14
  __int64 v8; // rdi
  __int64 v9; // rcx
  _QWORD v10[12]; // [rsp+60h] [rbp-68h] BYREF

  v7 = 0;
  if ( !a3 )
  {
    memset(v10, 0, 0x58uLL);
    v7 = 1;
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            144,
            (PCUNICODE_STRING)(a2 + 248),
            0LL,
            0,
            0LL,
            0,
            (__int64)v10) )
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
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1311185);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311185LL);
    }
    a3 = v10[0];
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
  if ( *(_DWORD *)(v8 + 8) < *(_DWORD *)(v9 + 340) )
    *(_BYTE *)(a2 + 677) = 9;
  else
    *(_BYTE *)(a2 + 677) = *(_BYTE *)(v9 + 472);
  *(_DWORD *)(a2 + 672) = *(_DWORD *)(v8 + 8);
  if ( v7 )
    NtfsCleanupAttributeContext(v9, v10);
}
