/*
 * XREFs of ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1800C5B34
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800C7DD4 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800307E4 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180033AC0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180048E04 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800C6184 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_1800C6184.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x1800C6238 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetUserIds(__int64 *a1)
{
  char IsTestHookEnabled; // bl
  const WCHAR *v3; // rdx
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // eax
  LSTATUS v7; // eax
  const char *v8; // r9
  __int64 result; // rax
  DWORD i; // edi
  WCHAR *v11; // r8
  LSTATUS v12; // eax
  signed int v13; // ebx
  LPWSTR *v14; // rax
  DWORD cchName; // [rsp+60h] [rbp-78h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-70h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-68h] BYREF
  DWORD cSubKeys; // [rsp+74h] [rbp-64h] BYREF
  __int64 v19; // [rsp+78h] [rbp-60h]
  LPWSTR lpName[2]; // [rsp+80h] [rbp-58h] BYREF
  unsigned __int64 v21; // [rsp+90h] [rbp-48h]
  unsigned __int64 v22; // [rsp+98h] [rbp-40h]
  LPCWSTR pwsz[2]; // [rsp+A0h] [rbp-38h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v19 = -2LL;
  try
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz[0]) = 0;
    hKey = 0LL;
    std::wstring::wstring((char *)lpName, L"UserGroupPolicyAlternativeSidPath");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(lpName, pwsz);
    std::wstring::_Tidy_deallocate((__int64)lpName);
    if ( IsTestHookEnabled )
    {
      v3 = (const WCHAR *)pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v3 = pwsz[0];
      v4 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v3, &hKey, 0xF003Fu);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xF29,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v4);
        if ( hKey )
          RegCloseKey(hKey);
LABEL_18:
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        return v5;
      }
    }
    else
    {
      v6 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_USERS, &word_1801BC754, &hKey, 0xF003Fu);
      v5 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xF2E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v6);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_18;
      }
    }
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v5 = v7;
    if ( v7 > 0 )
      v5 = (unsigned __int16)v7 | 0x80070000;
    if ( (v5 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xF40,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)v5);
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_18;
    }
    for ( i = 0; i < cSubKeys; ++i )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL);
      cchName = cbMaxSubKeyLen + 1;
      v11 = (WCHAR *)lpName;
      if ( v22 >= 8 )
        v11 = lpName[0];
      v12 = RegEnumKeyExW(hKey, i, v11, &cchName, 0LL, 0LL, 0LL, 0LL);
      v13 = v12;
      if ( v12 > 0 )
        v13 = (unsigned __int16)v12 | 0x80070000;
      if ( v13 < 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpName);
        if ( hKey )
          RegCloseKey(hKey);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
        return (unsigned int)v13;
      }
      if ( cchName > v21 )
      {
        std::wstring::append((__int64)lpName, cchName - v21, 0LL);
      }
      else
      {
        v21 = cchName;
        v14 = lpName;
        if ( v22 >= 8 )
          v14 = (LPWSTR *)lpName[0];
        *((_WORD *)v14 + cchName) = 0;
      }
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsUserAccount(lpName) )
        std::vector<std::wstring>::emplace_back<std::wstring>(a1, (__int64)lpName);
      std::wstring::_Tidy_deallocate((__int64)lpName);
    }
    if ( hKey )
      RegCloseKey(hKey);
    std::wstring::_Tidy_deallocate((__int64)pwsz);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF61,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v8);
  }
  return result;
}
