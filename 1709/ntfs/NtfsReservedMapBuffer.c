/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C0040A24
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
