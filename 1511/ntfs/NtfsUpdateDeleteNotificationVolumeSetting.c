/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0140E50
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019DC68 (NtfsLockVolumeInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    *(_BYTE *)(a2 + 5569) = (dword_1C0073F50 & 0x80000) != 0;
  return NtfsPurgeFileRecordCache(a1);
}
