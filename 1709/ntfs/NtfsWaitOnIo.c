/*
 * XREFs of NtfsWaitOnIo @ 0x1C00238F8
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00015EC (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0028088 (NtfsFixDataError.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C01352A4 (NtfsReadBootSector.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01BD028 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01C0460 (NtfsWriteBootSector.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitOnIo(__int64 a1)
{
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
}
