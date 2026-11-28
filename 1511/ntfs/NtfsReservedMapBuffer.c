/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C003B600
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
