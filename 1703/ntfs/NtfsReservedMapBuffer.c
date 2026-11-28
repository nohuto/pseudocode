/*
 * XREFs of NtfsReservedMapBuffer @ 0x1C003C3C0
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

PVOID __fastcall NtfsReservedMapBuffer(__int64 a1, struct _MDL *a2, struct _MDL *a3, int a4, ULONG Length)
{
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 8));
  IoBuildPartialMdl(a2, a3, (char *)a2->StartVa + a4 + a2->ByteOffset, Length);
  return MmMapLockedPagesWithReservedMapping(*(PVOID *)a1, 0x6266744Eu, a3, MmCached);
}
