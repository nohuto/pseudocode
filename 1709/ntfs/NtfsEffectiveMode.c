/*
 * XREFs of NtfsEffectiveMode @ 0x1C00F0560
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C000DE90 (NtfsSetCcbAccessFlags.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsCheckFileForDelete @ 0x1C00AA64C (NtfsCheckFileForDelete.c)
 *     NtfsOverwriteAttr @ 0x1C00AC538 (NtfsOverwriteAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C00AF684 (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C00B0E14 (NtfsCanAdministerVolume.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C7180 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00E6344 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsAssignSecurity @ 0x1C00EAC5C (NtfsAssignSecurity.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00EE9B0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00EEF0C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsOpenFcbById @ 0x1C00FEA38 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     NtfsWriteCheck @ 0x1C0155708 (NtfsWriteCheck.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C01C78E4 (NtfsFindFilesOwnedBySid.c)
 * Callees:
 *     <none>
 */

KPROCESSOR_MODE __fastcall NtfsEffectiveMode(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // r8d

  if ( !a1 )
    return ExGetPreviousMode();
  v1 = *(_QWORD *)(a1 + 184);
  if ( !*(_BYTE *)v1 )
  {
    if ( (*(_BYTE *)(v1 + 2) & 1) == 0 )
      return *(_BYTE *)(a1 + 64);
    return 1;
  }
  if ( *(_BYTE *)v1 != 6 )
    return *(_BYTE *)(a1 + 64);
  v3 = *(_DWORD *)(v1 + 16);
  if ( (unsigned int)(v3 - 10) > 1 && v3 != 65 )
    return *(_BYTE *)(a1 + 64);
  return (*(_BYTE *)(v1 + 2) & 1) == 0;
}
