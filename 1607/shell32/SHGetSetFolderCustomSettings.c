/*
 * XREFs of SHGetSetFolderCustomSettings @ 0x18025EB50
 * Callers:
 *     ?CreateFolderDesktopIni@@YAHPEBG@Z @ 0x1803E4F40 (-CreateFolderDesktopIni@@YAHPEBG@Z.c)
 *     ?GetIcon@CFileFolderIconManager@@UEAAJPEAGHPEAH@Z @ 0x18043B940 (-GetIcon@CFileFolderIconManager@@UEAAJPEAGHPEAH@Z.c)
 *     ?_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z @ 0x1804421B0 (-_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z.c)
 *     ?_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z @ 0x1804422A0 (-_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x1804869C4 (-NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     SHGetCachedPrivateProfile @ 0x18025E7FC (SHGetCachedPrivateProfile.c)
 *     SHGetSetCLSID @ 0x18025E95C (SHGetSetCLSID.c)
 *     SHGetSetFlags @ 0x18025EA64 (SHGetSetFlags.c)
 *     SHGetSetFolderSetting @ 0x18025ECAC (SHGetSetFolderSetting.c)
 *     SHGetSetFolderSettingPath @ 0x18025EDE4 (SHGetSetFolderSettingPath.c)
 *     SHGetSetIconFileIndex @ 0x18025EF08 (SHGetSetIconFileIndex.c)
 */

HRESULT __stdcall SHGetSetFolderCustomSettings(LPSHFOLDERCUSTOMSETTINGS pfcs, PCWSTR pszPath, DWORD dwReadWrite)
{
  DWORD v6; // ebx
  HRESULT v7; // esi
  size_t v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  v7 = SHGetCachedPrivateProfile((__int64)pszPath, (__int64)pszPath, &v10);
  if ( v7 >= 0 )
  {
    if ( (pfcs->dwMask & 4) != 0 )
    {
      LODWORD(v9) = pfcs->cchInfoTip;
      if ( !(unsigned int)SHGetSetFolderSetting(v10, 1, pfcs->pszInfoTip, v9) )
        v6 = 4;
    }
    if ( !(unsigned int)SHGetSetCLSID((__int64)pfcs, v10, dwReadWrite) )
      v6 |= 8u;
    if ( !(unsigned int)SHGetSetFlags((__int64)pfcs, v10, dwReadWrite) )
      v6 |= 0x40u;
    if ( !(unsigned int)SHGetSetIconFileIndex(pfcs, v10, dwReadWrite) )
      v6 |= 0x10u;
    if ( (pfcs->dwMask & 0x20) != 0 && !(unsigned int)SHGetSetFolderSettingPath(v10, 1, pfcs->pszLogo, pfcs->cchLogo) )
      v6 |= 0x20u;
    if ( (dwReadWrite & 2) != 0 )
      PathMakeSystemFolderW(pszPath);
    if ( (dwReadWrite & 1) != 0 )
    {
      if ( pfcs->dwMask && !v6 )
        v7 = -2147467259;
      pfcs->dwMask = v6;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v7;
}
