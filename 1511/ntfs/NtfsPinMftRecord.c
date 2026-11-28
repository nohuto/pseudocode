/*
 * XREFs of NtfsPinMftRecord @ 0x1C00B2AE4
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     PinMftRecordForRestart @ 0x1C0091244 (PinMftRecordForRestart.c)
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C01020E4 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C017EC10 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1C018E974 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupLcnWorker @ 0x1C019DFD0 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsAddToFileRecordCache @ 0x1C000B230 (NtfsAddToFileRecordCache.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C000B2BC (NtfsRemoveFromFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

BOOLEAN __fastcall NtfsPinMftRecord(__int64 a1, __int64 a2, int *a3, char a4, PVOID *a5, PVOID *a6, __int64 *a7)
{
  __int64 v11; // r8
  BOOLEAN result; // al
  int v13; // r9d

  v11 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 476);
  if ( a7 )
    *a7 = v11;
  result = NtfsPinStream(a1, *(_QWORD *)(a2 + 48), (LARGE_INTEGER)v11, *(_DWORD *)(a2 + 344), a5, a6);
  if ( !a4 )
  {
    result = FileSignature;
    if ( *(_DWORD *)*a6 != FileSignature )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 1507927, v13, (__int64)a3, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13600170257LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1507927);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1507927LL);
    }
  }
  if ( *(_DWORD *)(a2 + 240) )
  {
    NtfsRemoveFromFileRecordCache(a1);
    return NtfsAddToFileRecordCache(a1, *a3, *a5, (__int64)*a6);
  }
  return result;
}
