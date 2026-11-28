/*
 * XREFs of NtfsWaitOnIo @ 0x1C0020488
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001870 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsFixDataError @ 0x1C0021768 (NtfsFixDataError.c)
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C0094230 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C0145508 (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C018D8B4 (NtfsWriteBootSector.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitOnIo(__int64 a1)
{
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
}
