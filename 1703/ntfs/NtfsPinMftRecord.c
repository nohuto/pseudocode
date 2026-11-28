/*
 * XREFs of NtfsPinMftRecord @ 0x1C00A9AB0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C0111F38 (NtfsCloneFileRecord.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011C614 (NtfsBuildNormalizedName2.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01939E0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     PinMftRecordForRestart @ 0x1C01D03F8 (PinMftRecordForRestart.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsAddToFileRecordCache @ 0x1C0003CAC (NtfsAddToFileRecordCache.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C0003D3C (NtfsRemoveFromFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsPinMftRecord(__int64 a1, __int64 a2, int *a3, char a4, void **a5, __int64 *a6, __int64 *a7)
{
  __int64 v11; // r8
  char result; // al
  int v13; // r9d

  v11 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
  if ( a7 )
    *a7 = v11;
  result = NtfsPinStream(a1, *(_QWORD *)(a2 + 48), v11);
  if ( !a4 )
  {
    result = FileSignature;
    if ( *(_DWORD *)*a6 != FileSignature )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1507927, v13, (__int64)a3, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13600170257LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507927LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1507927LL);
    }
  }
  if ( *(_DWORD *)(a2 + 248) )
  {
    NtfsRemoveFromFileRecordCache(a1);
    return NtfsAddToFileRecordCache(a1, *a3, *a5, *a6);
  }
  return result;
}
