/*
 * XREFs of NtfsFreeIoContext @ 0x1C0017CD8
 * Callers:
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C00507D0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsReadFromPlex @ 0x1C018CD7C (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0017D34 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003745C (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v5; // rcx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
  {
    v5 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( *v5 )
      NtfsCleanupAlignedMdlContext(v5, a2, a3, a4);
    result = *(unsigned int *)(a1 + 8);
    if ( (result & 0x10) != 0 )
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 168));
    *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  return result;
}
