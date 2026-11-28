/*
 * XREFs of NtfsGetTrueSectorsPerCluster @ 0x1C0029A4C
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsIsBootSectorNtfs @ 0x1C0150A64 (NtfsIsBootSectorNtfs.c)
 *     NtfsPerformVerifyOperation @ 0x1C021BB9C (NtfsPerformVerifyOperation.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetTrueSectorsPerCluster(unsigned __int8 a1)
{
  if ( a1 > 0x80u )
    return (unsigned int)(1 << -a1);
  else
    return a1;
}
