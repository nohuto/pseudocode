/*
 * XREFs of ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x18052CF9C
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x18052CCB4 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x18052E32C (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     SHRegSetDWORDW @ 0x1800CE470 (SHRegSetDWORDW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_Sd @ 0x18023A438 (WPP_SF_Sd.c)
 *     WPP_SF_Sdd @ 0x18023A4D0 (WPP_SF_Sdd_ea_18023A4D0.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18052EAD4 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 *     ?GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z @ 0x18052FB24 (-GetPackageFullNameFromAppId@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180530320 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 *     SHRegSetBOOLW @ 0x180562648 (SHRegSetBOOLW.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_AddAppAtOrder(
        __int64 a1,
        HKEY a2,
        _SECURITY_ATTRIBUTES *a3,
        unsigned int a4,
        const WCHAR *lpSubKey,
        __int64 a6,
        int a7,
        unsigned __int8 a8,
        bool *a9)
{
  HKEY v10; // r13
  int PackageFullNameFromAppId; // ebx
  unsigned int v12; // r8d
  HKEY v13; // r13
  LSTATUS v14; // eax
  __int64 v15; // rcx
  __int64 v16; // r9
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v19; // [rsp+58h] [rbp-A8h]
  DWORD dwDisposition; // [rsp+5Ch] [rbp-A4h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-A0h]
  unsigned __int16 v22[264]; // [rsp+70h] [rbp-90h] BYREF

  v10 = a2;
  v19 = a4;
  hKey = a2;
  if ( a9 )
    *a9 = 1;
  PackageFullNameFromAppId = GetPackageFullNameFromAppId(lpSubKey, (unsigned __int16 **)&phkResult);
  if ( PackageFullNameFromAppId < 0 )
    goto LABEL_27;
  v13 = phkResult;
  PackageFullNameFromAppId = GetVersionFromPackageFullName((const unsigned __int16 *)phkResult, v22, v12);
  if ( PackageFullNameFromAppId >= 0 )
  {
    v14 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 0x2001Fu, a3, &phkResult, &dwDisposition);
    PackageFullNameFromAppId = v14;
    if ( v14 > 0 )
      PackageFullNameFromAppId = (unsigned __int16)v14 | 0x80070000;
    if ( PackageFullNameFromAppId >= 0 )
    {
      PackageFullNameFromAppId = SHRegSetDWORDW(phkResult, 0LL, L"UiOrder", a7);
      if ( PackageFullNameFromAppId >= 0 )
      {
        PackageFullNameFromAppId = SHRegSetStringW(phkResult, 0LL, L"PackageFullName", v13);
        if ( PackageFullNameFromAppId >= 0 )
        {
          PackageFullNameFromAppId = SHRegSetStringW(phkResult, 0LL, L"Version", v22);
          if ( PackageFullNameFromAppId >= 0 )
          {
            PackageFullNameFromAppId = SHRegSetBOOLW(phkResult, 0LL, L"NCBEnabled", a8);
            if ( PackageFullNameFromAppId >= 0 )
            {
              if ( a6 )
                PackageFullNameFromAppId = SHRegSetStringW(phkResult, 0LL, L"ParentAppId", a6);
              if ( PackageFullNameFromAppId >= 0 )
              {
                LOBYTE(v16) = 1;
                PackageFullNameFromAppId = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(
                                             v15,
                                             v19,
                                             lpSubKey,
                                             v16);
                if ( PackageFullNameFromAppId < 0 )
                {
                  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
                  {
                    WPP_SF_Sdd(
                      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                      0x28u,
                      (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                      lpSubKey);
                  }
                }
                else
                {
                  if ( a9 )
                    *a9 = dwDisposition == 2;
                  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
                    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
                  {
                    WPP_SF_Sd(
                      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
                      0x27u,
                      (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
                      lpSubKey);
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
  CoTaskMemFree(v13);
  if ( PackageFullNameFromAppId < 0 )
  {
    v10 = hKey;
LABEL_27:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
      WPP_SF_Sdd(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x29u,
        (__int64)&WPP_bae17acb7b85d48d907430d9616e108d_Traceguids,
        lpSubKey);
    SHDeleteKeyW(v10, lpSubKey);
  }
  return (unsigned int)PackageFullNameFromAppId;
}
