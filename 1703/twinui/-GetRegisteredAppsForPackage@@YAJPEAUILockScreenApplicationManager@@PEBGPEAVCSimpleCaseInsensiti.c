/*
 * XREFs of ?GetRegisteredAppsForPackage@@YAJPEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1804CBFC4
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802E429C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 * Callees:
 *     ?_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@PEBGPEAVCSimpleCaseInsensitiveOrdinalStringArray@@@Z @ 0x1804CD384 (-_GetRegisteredAppsForPackageForType@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreen.c)
 */

HRESULT __fastcall GetRegisteredAppsForPackage(
        ILockScreenApplicationManager *pLSAM,
        const wchar_t *pszPackageName,
        CSimpleCaseInsensitiveOrdinalStringArray *prgAppIds)
{
  HRESULT result; // eax

  result = _GetRegisteredAppsForPackageForType(LSAC_TILE, pLSAM, pszPackageName, prgAppIds);
  if ( result >= 0 )
    return _GetRegisteredAppsForPackageForType(LSAC_BADGE, pLSAM, pszPackageName, prgAppIds);
  return result;
}
