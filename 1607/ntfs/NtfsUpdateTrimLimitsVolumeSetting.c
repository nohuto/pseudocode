/*
 * XREFs of NtfsUpdateTrimLimitsVolumeSetting @ 0x1C01A9B90
 * Callers:
 *     <none>
 * Callees:
 *     NtfsComputeTrimLimitsForVolume @ 0x1C014A088 (NtfsComputeTrimLimitsForVolume.c)
 */

__int64 __fastcall NtfsUpdateTrimLimitsVolumeSetting(__int64 a1, _DWORD *a2)
{
  if ( (a2[1] & 0x8000821) == 1 )
    NtfsComputeTrimLimitsForVolume(a2);
  return NtfsPurgeFileRecordCache(a1);
}
