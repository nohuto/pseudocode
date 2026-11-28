/*
 * XREFs of NtfsEffectiveMode @ 0x1C00DB900
 * Callers:
 *     NtfsSetCcbAccessFlags @ 0x1C000F740 (NtfsSetCcbAccessFlags.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x1C00D8228 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00DB2E4 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsWriteCheck @ 0x1C00DB818 (NtfsWriteCheck.c)
 *     NtfsCheckFileForDelete @ 0x1C00F0B5C (NtfsCheckFileForDelete.c)
 *     NtfsCheckIndexForAddOrDelete @ 0x1C00F32C0 (NtfsCheckIndexForAddOrDelete.c)
 *     NtfsCommonVolumeOpen @ 0x1C00F9F30 (NtfsCommonVolumeOpen.c)
 *     NtfsCanAdministerVolume @ 0x1C00FAA80 (NtfsCanAdministerVolume.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsNotifyChangeDirectory @ 0x1C010DF24 (NtfsNotifyChangeDirectory.c)
 *     NtfsAssignSecurity @ 0x1C0114BB4 (NtfsAssignSecurity.c)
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
