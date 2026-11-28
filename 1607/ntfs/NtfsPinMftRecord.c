/*
 * XREFs of NtfsPinMftRecord @ 0x1C00DC874
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     PinMftRecordForRestart @ 0x1C009C120 (PinMftRecordForRestart.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C011665C (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01749C0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0185E30 (NtfsBuildNormalizedName2.c)
 *     NtfsLookupLcnWorker @ 0x1C01986D0 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAddToFileRecordCache @ 0x1C0006B90 (NtfsAddToFileRecordCache.c)
 *     NtfsRemoveFromFileRecordCache @ 0x1C000F9D4 (NtfsRemoveFromFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsPinMftRecord(__int64 a1, __int64 a2, int *a3, char a4, void **a5, __int64 *a6, __int64 *a7)
{
  __int64 v11; // r8
  int v12; // r9d
  int v13; // eax

  v11 = (*(_QWORD *)a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
  if ( a7 )
    *a7 = v11;
  NtfsPinStream(a1, *(_QWORD *)(a2 + 48));
  if ( !a4 && *(_DWORD *)*a6 != FileSignature )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 1507978, v12, (__int64)a3, 0LL);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1360017028ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1507978LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1507978LL);
  }
  v13 = EvaluateCurrentState((_DWORD **)&g_Feature_3297139000_63602543_FeatureDescriptorDetails);
  if ( !v13 && *(_DWORD *)(a2 + 248) )
  {
    NtfsRemoveFromFileRecordCache(a1);
    LOBYTE(v13) = NtfsAddToFileRecordCache(a1, *a3, *a5, *a6);
  }
  return v13;
}
