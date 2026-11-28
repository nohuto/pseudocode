/*
 * XREFs of NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 *     NtfsPrefetchFile @ 0x1C00FFAC0 (NtfsPrefetchFile.c)
 *     NtfsQueryCompressedFileSize @ 0x1C0115210 (NtfsQueryCompressedFileSize.c)
 *     NtfsOpenRootDirectory @ 0x1C0145C40 (NtfsOpenRootDirectory.c)
 *     NtfsGetCompression @ 0x1C014980C (NtfsGetCompression.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0182DC8 (NtfsAttachCorruption_IndexAttribute.c)
 */

void __fastcall NtfsUpdateIndexScbFromAttribute(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // r14
  __int64 v8; // rdi
  int v9; // ecx
  __int64 v10; // rcx
  void *v11; // [rsp+40h] [rbp-88h]
  __int64 v12[12]; // [rsp+60h] [rbp-68h] BYREF

  v7 = 0;
  if ( !a3 )
  {
    memset(v12, 0, 0x58uLL);
    v7 = 1;
    LODWORD(v11) = 0;
    if ( !(unsigned __int8)NtfsLookupInFileRecord(
                             a1,
                             *(_QWORD *)(a2 + 168),
                             (int)a2 + 248,
                             0LL,
                             0,
                             0LL,
                             (size_t)v11,
                             (__int64)v12) )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        2,
        1311187,
        0,
        *(_QWORD *)(a2 + 168) + 8LL,
        *(_QWORD *)(a2 + 168),
        *(_DWORD *)(a2 + 240),
        *(_WORD *)(a2 + 248) >> 1,
        *(void **)(a2 + 256));
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC6001401D3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1311187LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311187LL);
    }
    a3 = v12[0];
  }
  v8 = a3 + *(unsigned __int16 *)(a3 + 20);
  *(_WORD *)(a2 + 444) |= *(_WORD *)(a3 + 12) & 0x40FF;
  v9 = *(_DWORD *)(a2 + 496) & 4;
  if ( !v9 && *(_DWORD *)(v8 + 4) >= 4u )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      2,
      1311218,
      0,
      *(_QWORD *)(a2 + 168) + 8LL,
      *(_QWORD *)(a2 + 168),
      *(_DWORD *)(a2 + 240),
      *(_WORD *)(a2 + 248) >> 1,
      *(void **)(a2 + 256));
    NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xC001401F2LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1311218LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1311218LL);
  }
  *(_QWORD *)(a2 + 664) = *(unsigned int *)(v8 + 4);
  *(_BYTE *)(a2 + 676) = *(_BYTE *)(v8 + 12);
  if ( a4 )
  {
    *(_DWORD *)(a2 + 656) = a4;
  }
  else if ( !v9 )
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
      0xA0014021ELL);
    *(_QWORD *)(a2 + 664) = 1LL;
  }
  v10 = *(_QWORD *)(a2 + 176);
  if ( *(_DWORD *)(v8 + 8) < *(_DWORD *)(v10 + 348) )
    *(_BYTE *)(a2 + 677) = 9;
  else
    *(_BYTE *)(a2 + 677) = *(_BYTE *)(v10 + 480);
  *(_DWORD *)(a2 + 672) = *(_DWORD *)(v8 + 8);
  if ( v7 )
    NtfsCleanupAttributeContext(v10, v12);
}
