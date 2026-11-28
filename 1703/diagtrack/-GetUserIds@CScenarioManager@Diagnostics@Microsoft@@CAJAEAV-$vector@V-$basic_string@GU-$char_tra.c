/*
 * XREFs of ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18005AE08
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18003A0C0 (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@@Z @ 0x1800030FC (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180008D3C (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N4@Z @ 0x180009688 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180009918 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180014A28 (--$emplace_back@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$basic.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180018770 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18004D240 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x18005B064 (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetUserIds(_QWORD *a1)
{
  char IsTestHookEnabled; // bl
  int v3; // eax
  unsigned int v4; // ebx
  LSTATUS v5; // eax
  DWORD i; // ebx
  WCHAR *v7; // r8
  int v8; // eax
  LPWSTR *v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  WCHAR *v12; // rdx
  int v13; // eax
  int v14; // eax
  int lpcSubKeys; // [rsp+20h] [rbp-268h]
  int lpcSubKeysa; // [rsp+20h] [rbp-268h]
  int lpcSubKeysb; // [rsp+20h] [rbp-268h]
  DWORD Src; // [rsp+60h] [rbp-228h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-220h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-218h] BYREF
  DWORD cSubKeys; // [rsp+74h] [rbp-214h] BYREF
  unsigned int v22; // [rsp+78h] [rbp-210h] BYREF
  DWORD cchName; // [rsp+7Ch] [rbp-20Ch] BYREF
  __int64 v24; // [rsp+80h] [rbp-208h] BYREF
  __int64 v25; // [rsp+88h] [rbp-200h]
  __int128 v26; // [rsp+90h] [rbp-1F8h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-1E8h]
  LPWSTR lpName[2]; // [rsp+A8h] [rbp-1E0h] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp-1D0h]
  unsigned __int64 v30; // [rsp+C0h] [rbp-1C8h]
  LPCWSTR pwsz[3]; // [rsp+C8h] [rbp-1C0h] BYREF
  unsigned __int64 v32; // [rsp+E0h] [rbp-1A8h]
  void **v33; // [rsp+F0h] [rbp-198h] BYREF
  int v34[66]; // [rsp+F8h] [rbp-190h] BYREF
  int v35[28]; // [rsp+200h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v27 = -2LL;
  try
  {
    pwsz[2] = 0LL;
    v32 = 7LL;
    LOWORD(pwsz[0]) = 0;
    hKey = 0LL;
    std::wstring::wstring((const void **)lpName, L"UserGroupPolicyAlternativeSidPath");
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(lpName, (__int64)pwsz);
    std::wstring::_Tidy_deallocate_only((__int64)lpName);
    if ( IsTestHookEnabled )
    {
      v12 = (WCHAR *)pwsz;
      if ( v32 >= 8 )
        v12 = (WCHAR *)pwsz[0];
      v13 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v12, &hKey, 0xF003Fu);
      v4 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xED4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v13,
          lpcSubKeys);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_35;
      }
    }
    else
    {
      v3 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_USERS, (WCHAR *)&::pwsz, &hKey, 0xF003Fu);
      v4 = v3;
      if ( v3 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xED9,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
          (const char *)(unsigned int)v3,
          lpcSubKeys);
        if ( hKey )
          RegCloseKey(hKey);
        goto LABEL_35;
      }
    }
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v5 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( (v4 & 0x80000000) == 0 )
    {
      for ( i = 0; ; ++i )
      {
        Src = i;
        if ( i >= cSubKeys )
          break;
        std::wstring::wstring((const void **)lpName, cbMaxSubKeyLen + 1, 0);
        cchName = cbMaxSubKeyLen + 1;
        v7 = (WCHAR *)lpName;
        if ( v30 >= 8 )
          v7 = lpName[0];
        v8 = RegEnumKeyExW(hKey, i, v7, &cchName, 0LL, 0LL, 0LL, 0LL);
        if ( v8 > 0 )
          v8 = (unsigned __int16)v8 | 0x80070000;
        v22 = v8;
        if ( v8 < 0 )
        {
          Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
            (__int64)&v33,
            L"ScenarioManager_FailedToReadUsersSubKey_0",
            0x400000000000LL,
            0,
            0,
            0,
            0);
          v33 = &Microsoft::Diagnostics::CAsimovSyntheticEvent::`vftable';
          v24 = (__int64)L"SubkeyCount";
          v25 = 11LL;
          JsonBuilder::AddValue((void **)v34, &v26, 0, (__int64)v35, (char **)&v24, 0xF6u, 4u, (char *)&cSubKeys);
          v24 = (__int64)L"CurrentSubKeyNumber";
          v25 = 19LL;
          JsonBuilder::AddValue((void **)v34, &v26, 0, (__int64)v35, (char **)&v24, 0xF6u, 4u, (char *)&Src);
          v24 = (__int64)L"ErrorCode";
          v25 = 9LL;
          JsonBuilder::AddValue((void **)v34, &v26, 0, (__int64)v35, (char **)&v24, 0xF7u, 4u, (char *)&v22);
          v14 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
                  (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v33,
                  0);
          if ( v14 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xF04,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
              (const char *)(unsigned int)v14,
              lpcSubKeysb);
          Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent((Microsoft::Diagnostics::CAsimovSyntheticEvent *)&v33);
          std::wstring::_Tidy_deallocate_only((__int64)lpName);
          if ( hKey )
            RegCloseKey(hKey);
          std::wstring::_Tidy_deallocate_only((__int64)pwsz);
          return v22;
        }
        if ( cchName > v29 )
        {
          std::wstring::append(lpName, cchName - v29, 0);
        }
        else
        {
          v29 = cchName;
          v9 = lpName;
          if ( v30 >= 8 )
            v9 = (LPWSTR *)lpName[0];
          *((_WORD *)v9 + cchName) = 0;
        }
        if ( (unsigned __int8)Microsoft::Diagnostics::Utils::Os::IsUserAccount(lpName) )
          std::vector<std::wstring>::emplace_back<std::wstring>(a1, (__int64)lpName);
        std::wstring::_Tidy_deallocate_only((__int64)lpName);
      }
      if ( hKey )
        RegCloseKey(hKey);
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xEEB,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v4,
      lpcSubKeysa);
    if ( hKey )
      RegCloseKey(hKey);
LABEL_35:
    std::wstring::_Tidy_deallocate_only((__int64)pwsz);
    result = v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF13,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           v10);
  }
  return result;
}
