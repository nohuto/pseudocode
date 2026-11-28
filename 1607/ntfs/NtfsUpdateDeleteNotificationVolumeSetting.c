/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01A9AE0
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C019836C (NtfsLockVolumeInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    *(_BYTE *)(a2 + 5577) = (dword_1C0078E70 & 0x80000) != 0;
  return NtfsPurgeFileRecordCache(a1);
}
