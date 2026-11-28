/*
 * XREFs of ??0CAutoColorization@@QEAA@XZ @ 0x1800975B0
 * Callers:
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C9E50 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?s_AutoColorEnabled@CAutoColorization@@SA_NXZ @ 0x180097728 (-s_AutoColorEnabled@CAutoColorization@@SA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

CAutoColorization *__fastcall CAutoColorization::CAutoColorization(CAutoColorization *this)
{
  char v2; // si
  char v3; // bp
  HKEY v4; // rcx
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-20h] BYREF
  _DWORD v8[2]; // [rsp+40h] [rbp-18h] BYREF

  *(_QWORD *)this = 0LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 1) = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
  {
    v2 = 1;
    CAutoColorization::s_dHueHigh = DOUBLE_360_0;
    CAutoColorization::s_dHueLow = 0.0;
    CAutoColorization::s_dSaturationLow = DOUBLE_0_5;
    CAutoColorization::s_dBrightnessHigh = DOUBLE_1_0;
    CAutoColorization::s_dSaturationHigh = DOUBLE_0_7;
    CAutoColorization::s_dBrightnessLow = DOUBLE_0_7;
    *((_DWORD *)this + 1) = -989855745;
    CAutoColorization::s_uWidth = 256;
    CAutoColorization::s_uHeight = 256;
    CAutoColorization::s_uBuckets = 4;
    CAutoColorization::s_uGrayThreshold = 48;
    CAutoColorization::s_uPercentThreshold = 1;
    CAutoColorization::s_uAlphaLow = 125;
    CAutoColorization::s_uAlphaHigh = 175;
    GetDefaultColorPreference(v8);
    GetUserColorPreference(v7, 0LL);
    if ( !CAutoColorization::s_AutoColorEnabled() || v8[0] != v7[0] || (v3 = 1, v8[1] != v7[1]) )
      v3 = 0;
    if ( CAutoColorization::s_AutoColorEnabled()
      && (int)SHRegGetDWORD(hKey, &pszPath, L"ImageColor", (unsigned int *)this) >= 0
      && !v3 )
    {
      v2 = 0;
    }
    v4 = hKey;
    *((_BYTE *)this + 16) = v2;
    *((_BYTE *)this + 17) = v2 == 0;
    RegCloseKey(v4);
  }
  return this;
}
