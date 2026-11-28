/*
 * XREFs of ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x1804CD534
 * Callers:
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x1804CD140 (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 * Callees:
 *     Str_SetPtrW @ 0x1800C39C0 (Str_SetPtrW.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CBackPropSheetPage::_LoadTempWallpaperSettings(LPWSTR *this, const unsigned __int16 *a2)
{
  DWORD pcbData[4]; // [rsp+30h] [rbp-458h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR psz1[264]; // [rsp+250h] [rbp-238h] BYREF

  if ( (*(int (__fastcall **)(struct IActiveDesktop *, WCHAR *, __int64, __int64))(*(_QWORD *)g_pActiveDesk + 32LL))(
         g_pActiveDesk,
         psz,
         260LL,
         2LL) >= 0
    && psz[0]
    && !*((_DWORD *)this + 1380)
    && SHRegGetStringExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"OriginalWallpaper", 2u, psz1, 0x104u) >= 0
    && !StrCmpIW(psz1, a2) )
  {
    g_pfn_Str_SetPtrW(this + 685, psz);
    g_pfn_Str_SetPtrW(this + 686, psz);
  }
  g_pfn_Str_SetPtrW(this + 687, a2);
  pcbData[0] = 8;
  SHGetValueW(
    HKEY_CURRENT_USER,
    L"Control Panel\\Desktop",
    L"ConvertedWallpaper Last WriteTime",
    0LL,
    this + 689,
    pcbData);
  return 0LL;
}
