/*
 * XREFs of NtfsEffectiveMode @ 0x1C00C3AD0
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C000C850 (NtfsSetCcbAccessFlags.c)
 *     NtfsOpenFcbById @ 0x1C00A34E0 (NtfsOpenFcbById.c)
 *     NtfsCanAdministerVolume @ 0x1C00A41D8 (NtfsCanAdministerVolume.c)
 *     NtfsCommonVolumeOpen @ 0x1C00A4334 (NtfsCommonVolumeOpen.c)
 *     NtfsAssignSecurity @ 0x1C00BB1F0 (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00BDBB0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCheckFileForDelete @ 0x1C00EFC80 (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F4324 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsWriteCheck @ 0x1C0102010 (NtfsWriteCheck.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsEffectiveMode(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 184);
  if ( !*(_BYTE *)v1 )
  {
    if ( (*(_BYTE *)(v1 + 2) & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  if ( *(_BYTE *)v1 != 6 || (unsigned int)(*(_DWORD *)(v1 + 16) - 10) > 1 )
    return 1;
  return (*(_BYTE *)(v1 + 2) & 1) == 0;
}
