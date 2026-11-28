/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C003C43C
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C0001ABC (NtfsCopyFromMdl.c)
 *     NtfsNonCachedResidentRead @ 0x1C0012CD0 (NtfsNonCachedResidentRead.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C00196FC (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsFinishBuffers @ 0x1C001BEF0 (NtfsFinishBuffers.c)
 *     NtfsFillMdl @ 0x1C001CE6C (NtfsFillMdl.c)
 *     NtfsTransformUsaBlock @ 0x1C001DBB8 (NtfsTransformUsaBlock.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 *     NtfsCopyIntoMdl @ 0x1C003B038 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C003B26C (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C004D3E0 (TxfLogPriorToWrite.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReservedUnmapBuffer(__int64 a1, __int64 a2)
{
  MmUnmapReservedMapping(*(PVOID *)a1, 0x6266744Eu, (PMDL)a2);
  if ( (*(_BYTE *)(a2 + 10) & 0x20) != 0 )
    MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
}
