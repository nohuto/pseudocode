/*
 * XREFs of NtfsFreeIoContext @ 0x1C00063BC
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsWriteOplockPrePostIrp @ 0x1C00542D0 (NtfsWriteOplockPrePostIrp.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsReadFromPlex @ 0x1C01BF8D8 (NtfsReadFromPlex.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C000641C (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003EDD0 (NtfsCleanupAlignedMdlContext.c)
 */

__int64 __fastcall NtfsFreeIoContext(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 8) & 0x80000010) != 0 )
  {
    v2 = (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( *v2 )
      NtfsCleanupAlignedMdlContext(v2);
    result = *(unsigned int *)(a1 + 8);
    if ( (result & 0x10) != 0 )
      result = NtfsFreeNPagedPerProcessorLookaside(NtfsIoContextLookasideList, *(_QWORD *)(a1 + 168));
    *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  return result;
}
