/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C0002CB0
 * Callers:
 *     NtfsNonCachedUsaWrite @ 0x1C0001F10 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsFillIrpBuffer @ 0x1C0002538 (NtfsFillIrpBuffer.c)
 *     NtfsNonCachedResidentRead @ 0x1C00025F8 (NtfsNonCachedResidentRead.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsMapCompressionContext @ 0x1C0002C40 (NtfsMapCompressionContext.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 *     NtfsDecryptBuffers @ 0x1C0037680 (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C0037AE8 (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C004BC60 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  bool v2; // zf
  __int64 v4; // rcx

  v2 = (*(_BYTE *)(a1 + 16) & 2) == 0;
  v4 = *(_QWORD *)(a1 + 8);
  if ( !v2 )
    a2 = 32;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    return *(PVOID *)(v4 + 24);
  return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, a2 | 0x40000000u);
}
