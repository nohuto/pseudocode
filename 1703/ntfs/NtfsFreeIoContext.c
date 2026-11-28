/*
 * XREFs of NtfsFreeIoContext @ 0x1C000554C
 * Callers:
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C0050D60 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsReadFromPlex @ 0x1C01ABD64 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01BA798 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C00055AC (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003AE0C (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL) )
      NtfsCleanupAlignedMdlContext();
    result = *(unsigned int *)(a1 + 8);
    if ( (result & 0x10) != 0 )
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 168));
    *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  return result;
}
