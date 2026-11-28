/*
 * XREFs of NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01C8110
 * Callers:
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C01B708C (NtfsLockVolumeInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsUpdateDeleteNotificationVolumeSetting(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 4) & 0x8000821) == 1 )
    *(_BYTE *)(a2 + 5625) = (dword_1C007F1D0 & 0x80000) != 0;
  return NtfsPurgeFileRecordCache(a1);
}
