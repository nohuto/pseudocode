/*
 * XREFs of ?_IsCustomTheme@CHighContrastTheme@DataModel@SystemSettings@@AEAA_NXZ @ 0x180075EDC
 * Callers:
 *     ?GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180074130 (-GetProperty@CHighContrastTheme@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectabl.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z @ 0x180075CF4 (-_GetCustomThemePath@CHighContrastTheme@DataModel@SystemSettings@@AEAAJPEAG_K@Z.c)
 */

char __fastcall SystemSettings::DataModel::CHighContrastTheme::_IsCustomTheme(
        SystemSettings::DataModel::CHighContrastTheme *this)
{
  char v2; // bl
  SystemSettings::DataModel::CHighContrastTheme *v3; // rcx
  WCHAR String2[264]; // [rsp+30h] [rbp-438h] BYREF
  unsigned __int16 v6[264]; // [rsp+240h] [rbp-228h] BYREF

  if ( !*((_QWORD *)this + 33) || *((_DWORD *)this + 64) != 5 )
    return 0;
  v2 = 1;
  memset_0(v6, 0, 0x208uLL);
  if ( (int)SystemSettings::DataModel::CHighContrastTheme::_GetCustomThemePath(v3, v6) < 0 )
    return v2;
  memset_0(String2, 0, 0x208uLL);
  if ( (int)StringCchPrintfW((wchar_t *)String2, 260LL, L"%s\\custom.theme", v6) >= 0
    && CompareStringOrdinal(*((LPCWCH *)this + 33), -1, String2, -1, 1) == 2 )
  {
    return 0;
  }
  v2 = 1;
  if ( (int)StringCchPrintfW((wchar_t *)String2, 260LL, L"%s\\roamed.theme", v6) >= 0 )
    return CompareStringOrdinal(*((LPCWCH *)this + 33), -1, String2, -1, 1) != 2;
  return v2;
}
