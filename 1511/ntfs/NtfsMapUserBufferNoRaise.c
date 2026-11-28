/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C000B3F4
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C0006678 (NtfsNonCachedUsaWrite.c)
 *     NtfsMapCompressionContext @ 0x1C000B384 (NtfsMapCompressionContext.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F418 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 *     NtfsFillIrpBuffer @ 0x1C0020540 (NtfsFillIrpBuffer.c)
 *     NtfsDecryptBuffers @ 0x1C00396DC (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0039B44 (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C00498B8 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  __int64 v3; // rcx

  if ( (*(_BYTE *)(a1 + 16) & 2) != 0 )
    a2 = 32;
  v3 = *(_QWORD *)(a1 + 8);
  if ( !v3 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v3 + 10) & 5) != 0 )
    return *(PVOID *)(v3 + 24);
  return MmMapLockedPagesSpecifyCache((PMDL)v3, 0, MmCached, 0LL, 0, a2 | 0x40000000u);
}
