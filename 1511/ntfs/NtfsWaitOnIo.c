/*
 * XREFs of NtfsWaitOnIo @ 0x1C0017CC0
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001158 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsVolumeDasdIo @ 0x1C00178C0 (NtfsVolumeDasdIo.c)
 *     NtfsFixDataError @ 0x1C00203C8 (NtfsFixDataError.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C010A1B0 (NtfsReadBootSector.c)
 *     NtfsWriteBootSector @ 0x1C0194618 (NtfsWriteBootSector.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsWaitOnIo(__int64 a1)
{
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
}
