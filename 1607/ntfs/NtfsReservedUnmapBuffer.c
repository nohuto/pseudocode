/*
 * XREFs of NtfsReservedUnmapBuffer @ 0x1C0038808
 * Callers:
 *     NtfsFillMdl @ 0x1C0001778 (NtfsFillMdl.c)
 *     NtfsCopyFromMdl @ 0x1C0001D78 (NtfsCopyFromMdl.c)
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsNonCachedResidentRead @ 0x1C00025F8 (NtfsNonCachedResidentRead.c)
 *     NtfsFinishBuffers @ 0x1C0002F80 (NtfsFinishBuffers.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C001C218 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsTransformUsaBlock @ 0x1C001CB6C (NtfsTransformUsaBlock.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 *     NtfsCopyIntoMdl @ 0x1C00226E0 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C0037680 (NtfsDecryptBuffers.c)
 *     TxfLogPriorToWrite @ 0x1C004BC60 (TxfLogPriorToWrite.c)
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
