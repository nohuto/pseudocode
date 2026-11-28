/*
 * XREFs of NtfsEffectiveMode @ 0x1C00F9040
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C0013BA0 (NtfsSetCcbAccessFlags.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsCommonVolumeOpen @ 0x1C00ACFFC (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C00ADB68 (NtfsCanAdministerVolume.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00E795C (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsAssignSecurity @ 0x1C00E87B4 (NtfsAssignSecurity.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00ECE20 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCheckFileForDelete @ 0x1C00EE4B8 (NtfsCheckFileForDelete.c)
 *     NtfsOpenFcbById @ 0x1C00F0058 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsWriteCheck @ 0x1C0142EA0 (NtfsWriteCheck.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01B4DC0 (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsEffectiveMode(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // r8d

  v1 = *(_QWORD *)(a1 + 184);
  if ( !*(_BYTE *)v1 )
  {
    if ( (*(_BYTE *)(v1 + 2) & 1) == 0 )
      return (unsigned int)*(char *)(a1 + 64);
    return 1LL;
  }
  if ( *(_BYTE *)v1 != 6 )
    return *(unsigned __int8 *)(a1 + 64);
  v3 = *(_DWORD *)(v1 + 16);
  if ( (unsigned int)(v3 - 10) > 1 && v3 != 65 )
    return *(unsigned __int8 *)(a1 + 64);
  return (*(_BYTE *)(v1 + 2) & 1) == 0;
}
