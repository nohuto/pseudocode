/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C003B674
 * Callers:
 *     NtfsCopyFromMdl @ 0x1C000162C (NtfsCopyFromMdl.c)
 *     NtfsFinishBuffers @ 0x1C00024F0 (NtfsFinishBuffers.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001A970 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsTransformUsaBlock @ 0x1C001CC4C (NtfsTransformUsaBlock.c)
 *     NtfsNonCachedResidentRead @ 0x1C001F418 (NtfsNonCachedResidentRead.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 *     NtfsFillMdl @ 0x1C0021174 (NtfsFillMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C00394AC (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C00396DC (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C00498B8 (TxfLogPriorToWrite.c)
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
