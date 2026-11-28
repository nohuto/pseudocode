/*
 * XREFs of NtfsPinMftRecord @ 0x1C00EE628
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsCloneFileRecord @ 0x1C014AA10 (NtfsCloneFileRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0156154 (NtfsBuildNormalizedName2.c)
 *     PinMftRecordForRestart @ 0x1C015C6E0 (PinMftRecordForRestart.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01A8400 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFindFileRecordCacheEntry @ 0x1C000DDF8 (NtfsFindFileRecordCacheEntry.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPinMftRecord(__int64 a1, __int64 a2, int *a3, char a4, PVOID *a5, _DWORD **a6, __int64 *a7)
{
  __int64 v11; // r8
  unsigned int v12; // eax
  int v13; // r9d
  __int64 FileRecordCacheEntry; // rax
  __int64 v15; // rdi
  _DWORD *v16; // rdi
  char v17; // al
  bool v18; // cf
  void *v19; // rcx
  __int64 v20; // rcx
  _OWORD *v21; // rax

  v11 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
  if ( a7 )
    *a7 = v11;
  LOBYTE(v12) = NtfsPinStream(a1, *(_QWORD *)(a2 + 48), v11, *(unsigned int *)(a2 + 352), a5);
  if ( !a4 )
  {
    LOBYTE(v12) = FileSignature;
    if ( **a6 != FileSignature )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1508172, v13, (__int64)a3, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1360017034CLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508172LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1508172LL);
    }
  }
  if ( *(_DWORD *)(a2 + 248) )
  {
    FileRecordCacheEntry = NtfsFindFileRecordCacheEntry(a1, *a3);
    v15 = FileRecordCacheEntry;
    if ( FileRecordCacheEntry )
    {
      v19 = *(void **)(FileRecordCacheEntry + 8);
      if ( v19 )
      {
        CcUnpinData(v19);
        *(_QWORD *)(v15 + 8) = 0LL;
      }
      v20 = (unsigned int)(*(_DWORD *)(a1 + 256) - 1);
      *(_DWORD *)(a1 + 256) = v20;
      v21 = (_OWORD *)(16 * v20 + a1 + 264);
      if ( v21 != (_OWORD *)v15 )
        *(_OWORD *)v15 = *v21;
    }
    v16 = *a6;
    v17 = *(_BYTE *)(a1 + 24);
    v18 = v17 == 3;
    LOBYTE(v12) = v17 - 3;
    if ( !v18 && (_BYTE)v12 != 1 && *(_DWORD *)(a1 + 256) < 4u )
    {
      v12 = *((unsigned __int16 *)v16 + 10);
      if ( v12 > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL) >> 9) + 51) & 0xFFFFFFF8) )
      {
        v12 = *a3;
        if ( v16[11] == *a3 )
        {
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = CcRemapBcb(*a5);
          v12 = 2 * *(_DWORD *)(a1 + 256);
          *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 256))++ + 264) = v16;
        }
      }
    }
  }
  return v12;
}
