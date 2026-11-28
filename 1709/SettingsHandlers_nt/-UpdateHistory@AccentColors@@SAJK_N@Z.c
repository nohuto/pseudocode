/*
 * XREFs of ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x180237CC0
 * Callers:
 *     ??1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ @ 0x180154B44 (--1ColorSetting_RecentColors@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802375DC (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000C644 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006F750 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121BEC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180129FD8 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?_IsKnownColor@AccentColors@@CA_NK_N@Z @ 0x1802381F8 (-_IsKnownColor@AccentColors@@CA_NK_N@Z.c)
 */

__int64 __fastcall AccentColors::UpdateHistory(unsigned int a1, bool a2)
{
  unsigned int v4; // r9d
  bool v5; // r12
  bool v6; // di
  LSTATUS v7; // eax
  signed int v8; // ebx
  __int64 v9; // rdx
  LSTATUS v10; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  int v13; // ebx
  int v14; // esi
  LSTATUS Value; // eax
  bool v16; // sf
  int v17; // edi
  _DWORD *v18; // r15
  LSTATUS v19; // eax
  int v20; // edi
  int v21; // r14d
  __int64 v22; // rbx
  int v23; // eax
  __int64 v24; // rdx
  int v25; // ebx
  __int64 v26; // r14
  __int64 v27; // rsi
  int v28; // ecx
  __int64 v29; // rdx
  int v30; // r8d
  int v31; // r8d
  LSTATUS v32; // eax
  DWORD dwOptions[2]; // [rsp+28h] [rbp-E0h]
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A8h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-98h] BYREF
  BYTE v39[8]; // [rsp+78h] [rbp-90h] BYREF
  _DWORD v40[6]; // [rsp+80h] [rbp-88h] BYREF
  WCHAR ValueName[264]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D0h] [rbp+1C8h]

  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&hKey);
  CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&phkResult);
  v5 = (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Control Panel\\Desktop",
              (const WCHAR *)L"AutoColorization",
              v4,
              (int *)cbData) >= 0
    && cbData[0];
  v6 = 0;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  v7 = RegCreateKeyExW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History",
         0,
         0LL,
         0,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( v8 < 0 )
  {
    v9 = 375LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\themes\\accentcolors\\accentcolors.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_64;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &phkResult,
    0LL);
  v10 = RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
          0,
          0x2001Fu,
          &phkResult);
  v11 = v10 < 0;
  if ( v10 > 0 )
    v11 = 1;
  if ( v11 )
  {
    v6 = !a2 && AccentColors::_IsKnownColor(a1, 0);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      &phkResult,
      0LL);
    v12 = RegCreateKeyExW(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Themes\\History\\Colors",
            0,
            0LL,
            0,
            0x2001Fu,
            0LL,
            &phkResult,
            0LL);
    v8 = v12;
    if ( v12 > 0 )
      v8 = (unsigned __int16)v12 | 0x80070000;
    if ( v8 < 0 )
    {
      v9 = 381LL;
      goto LABEL_20;
    }
  }
  if ( !AccentColors::_IsKnownColor(a1, a2) || v6 )
  {
    v13 = 0;
    v14 = 0;
    cbData[1] = 0;
    if ( !v6 && a1 != 195948557 )
    {
      v40[0] = a1;
      v14 = 1;
    }
    cbData[0] = 4;
    Value = RegQueryValueExW(hKey, L"AutoColor", 0LL, 0LL, (LPBYTE)&cbData[1], cbData);
    v16 = Value < 0;
    if ( Value > 0 )
      v16 = 1;
    if ( v16 )
    {
      cbData[1] = v5;
      RegSetValueExW(hKey, L"AutoColor", 0, 4u, (const BYTE *)&cbData[1], 4u);
    }
    v17 = 0;
    v18 = &v40[v14];
    do
    {
      if ( v17 >= 5 )
        break;
      if ( cbData[1] != 1 || v17 )
      {
        dwOptions[0] = v17;
        v13 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
        if ( v13 >= 0 )
        {
          cbData[0] = 4;
          v19 = RegQueryValueExW(phkResult, ValueName, 0LL, 0LL, Data, cbData);
          v13 = v19;
          if ( v19 > 0 )
            v13 = (unsigned __int16)v19 | 0x80070000;
          if ( v13 >= 0 && ((a1 ^ *(_DWORD *)Data) & 0xFFFFFF) != 0 )
          {
            ++v14;
            *v18++ = *(_DWORD *)Data;
          }
        }
      }
      ++v17;
    }
    while ( v13 >= 0 );
    v20 = 0;
    v21 = 0;
    v22 = 0LL;
    do
    {
      if ( v22 >= v14 )
        break;
      dwOptions[0] = v20;
      v23 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v23 >= 0 )
      {
        v24 = 0LL;
        if ( v22 <= 0 )
        {
LABEL_47:
          v23 = RegSetValueExW(phkResult, ValueName, 0, 4u, (const BYTE *)&v40[v21], 4u);
          if ( v23 > 0 )
            v23 = (unsigned __int16)v23 | 0x80070000;
          ++v20;
        }
        else
        {
          while ( (v40[v24] & 0xFFFFFF) != (v40[v22] & 0xFFFFFF) )
          {
            if ( ++v24 >= v22 )
              goto LABEL_47;
          }
        }
      }
      ++v21;
      ++v22;
    }
    while ( v23 >= 0 );
    v25 = 0;
    v26 = v20;
    v27 = 0LL;
    do
    {
      if ( v20 >= 5 || v25 >= 5 )
        break;
      dwOptions[0] = v20;
      v28 = StringCchPrintfW((wchar_t *)ValueName, 260LL, L"%s%u", L"ColorHistory", *(_QWORD *)dwOptions);
      if ( v28 >= 0 )
      {
        while ( (unsigned int)v25 < 4 )
        {
          v29 = 0LL;
          v30 = dword_180340630[v27];
          *(_DWORD *)Data = v30;
          if ( v26 <= 0 )
          {
LABEL_60:
            v32 = RegSetValueExW(phkResult, ValueName, 0, 4u, Data, 4u);
            v28 = v32;
            if ( v32 > 0 )
              v28 = (unsigned __int16)v32 | 0x80070000;
            break;
          }
          v31 = v30 & 0xFFFFFF;
          while ( v31 != (v40[v29] & 0xFFFFFF) )
          {
            if ( ++v29 >= v26 )
              goto LABEL_60;
          }
          ++v25;
          ++v27;
          if ( v25 >= 5 )
            break;
        }
      }
      ++v20;
      ++v25;
      ++v27;
    }
    while ( v28 >= 0 );
  }
  *(_DWORD *)v39 = v5;
  RegSetValueExW(hKey, L"AutoColor", 0, 4u, v39, 4u);
  v8 = 0;
LABEL_64:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(&hKey);
  return (unsigned int)v8;
}
