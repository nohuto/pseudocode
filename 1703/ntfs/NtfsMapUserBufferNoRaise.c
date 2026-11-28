/*
 * XREFs of NtfsMapUserBufferNoRaise @ 0x1C0012BD4
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C00127A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsMapCompressionContext @ 0x1C0012B60 (NtfsMapCompressionContext.c)
 *     NtfsNonCachedResidentRead @ 0x1C0012CD0 (NtfsNonCachedResidentRead.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00140F4 (NtfsNonCachedUsaWrite.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 *     NtfsFillIrpBuffer @ 0x1C00223B0 (NtfsFillIrpBuffer.c)
 *     NtfsDecryptBuffers @ 0x1C003B26C (NtfsDecryptBuffers.c)
 *     NtfsEncryptPagingFileBuffer @ 0x1C003B6F4 (NtfsEncryptPagingFileBuffer.c)
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsMapUserBufferNoRaise(__int64 a1, int a2)
{
  int v2; // r8d
  __int64 v4; // rcx
  int v5; // r8d
  int v6; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 8);
  v5 = v2 & 2;
  if ( !v4 )
    return *(PVOID *)(a1 + 112);
  if ( (*(_BYTE *)(v4 + 10) & 5) != 0 )
    return *(PVOID *)(v4 + 24);
  v6 = 32;
  if ( !v5 )
    v6 = a2;
  return MmMapLockedPagesSpecifyCache((PMDL)v4, 0, MmCached, 0LL, 0, v6 | 0x40000000u);
}
