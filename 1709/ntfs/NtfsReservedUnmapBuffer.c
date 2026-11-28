/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0040AA0
 * Callers:
 *     NtfsFillMdl @ 0x1C0001EC0 (NtfsFillMdl.c)
 *     NtfsFinishBuffers @ 0x1C0002EF4 (NtfsFinishBuffers.c)
 *     NtfsNonCachedResidentRead @ 0x1C0015F94 (NtfsNonCachedResidentRead.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0017670 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsTransformUsaBlock @ 0x1C0024CE0 (NtfsTransformUsaBlock.c)
 *     NtfsResidentWrite @ 0x1C0026D0C (NtfsResidentWrite.c)
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 *     NtfsCopyFromMdl @ 0x1C0029F98 (NtfsCopyFromMdl.c)
 *     NtfsCopyIntoMdl @ 0x1C003EFFC (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C003F230 (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C0050894 (TxfLogPriorToWrite.c)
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
