/*
 * XREFs of NtfsWaitOnIo @ 0x1C001A8DC
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C013BD2C (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C01AC8F0 (NtfsWriteBootSector.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitOnIo(__int64 a1)
{
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
}
