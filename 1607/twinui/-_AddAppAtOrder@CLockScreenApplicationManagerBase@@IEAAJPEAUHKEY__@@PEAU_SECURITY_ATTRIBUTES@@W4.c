/*
 * XREFs of ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x180593A54
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18059376C (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x180594D44 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1801508B0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1801967BC (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     CoTaskMemFree_0 @ 0x1801CE102 (CoTaskMemFree_0.c)
 *     WPP_SF_Sdd @ 0x180293548 (WPP_SF_Sdd.c)
 *     WPP_SF_Sd @ 0x1802A9290 (WPP_SF_Sd_ea_1802A9290.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18031F828 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x1805954B8 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x1805964A8 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180596D14 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtOrder(
        __int64 a1,
        HKEY a2,
        _SECURITY_ATTRIBUTES *a3,
        unsigned int a4,
        const WCHAR *lpSubKey,
        unsigned __int16 *a6,
        int a7,
        unsigned __int8 a8,
        bool *a9)
{
  HKEY v10; // r13
  int PackageFullNameFromAppId; // ebx
  unsigned int v12; // r8d
  BYTE *v13; // r13
  LSTATUS v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-E0h]
  __int64 samDesired; // [rsp+28h] [rbp-D8h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v21; // [rsp+58h] [rbp-A8h]
  DWORD dwDisposition; // [rsp+5Ch] [rbp-A4h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v24[264]; // [rsp+70h] [rbp-90h] BYREF

  v10 = a2;
  v21 = a4;
  hKey = a2;
  if ( a9 )
    *a9 = 1;
  PackageFullNameFromAppId = GetPackageFullNameFromAppId(lpSubKey, (unsigned __int16 **)&phkResult);
  if ( PackageFullNameFromAppId < 0 )
    goto LABEL_27;
  v13 = (BYTE *)phkResult;
  PackageFullNameFromAppId = GetVersionFromPackageFullName((const unsigned __int16 *)phkResult, v24, v12);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v14 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x2001Fu, a3, &phkResult, &dwDisposition);
    PackageFullNameFromAppId = v14;
    if ( v14 > 0 )
      PackageFullNameFromAppId = (unsigned __int16)v14 | 0x80070000;
    if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = SHRegSetDWORD(phkResult, 0LL, L"UiOrder", a7);
      if ( PackageFullNameFromAppId >= 0 )
      {
        PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, (const WCHAR *)L"PackageFullName", v13);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, L"Version", (BYTE *)v24);
          if ( PackageFullNameFromAppId >= 0 )
          {
            PackageFullNameFromAppId = SHRegSetBOOL(phkResult, 0LL, (const WCHAR *)L"NCBEnabled", a8);
            if ( PackageFullNameFromAppId >= 0 )
            {
              if ( a6 )
                PackageFullNameFromAppId = SHRegSetString(phkResult, 0LL, (const WCHAR *)L"ParentAppId", (BYTE *)a6);
              if ( PackageFullNameFromAppId >= 0 )
              {
                LOBYTE(v16) = 1;
                PackageFullNameFromAppId = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
                                             v15,
                                             v21,
                                             lpSubKey,
                                             v16);
                if ( PackageFullNameFromAppId < 0 )
                {
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
                  {
                    LODWORD(samDesired) = PackageFullNameFromAppId;
                    LODWORD(v18) = a7;
                    WPP_SF_Sdd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x28u,
                      &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                      (const wchar_t *)lpSubKey,
                      v18,
                      samDesired);
                  }
                }
                else
                {
                  if ( a9 )
                    *a9 = dwDisposition == 2;
                  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
                  {
                    LODWORD(v18) = a7;
                    WPP_SF_Sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x27u,
                      &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
                      (const wchar_t *)lpSubKey,
                      v18);
                  }
                }
              }
            }
          }
        }
      }
      RegCloseKey(phkResult);
    }
  }
  CoTaskMemFree_0(v13);
  if ( PackageFullNameFromAppId < 0 )
  {
    v10 = hKey;
LABEL_27:
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      LODWORD(samDesired) = PackageFullNameFromAppId;
      LODWORD(v18) = a7;
      WPP_SF_Sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x29u,
        &WPP_212cddef1e4330d5a6dcd32139d407af_Traceguids,
        (const wchar_t *)lpSubKey,
        v18,
        samDesired);
    }
    SHDeleteKeyW(v10, lpSubKey);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
