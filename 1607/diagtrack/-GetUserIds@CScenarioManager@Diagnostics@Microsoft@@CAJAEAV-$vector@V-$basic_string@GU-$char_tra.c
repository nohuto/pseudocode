/*
 * XREFs of ?GetUserIds@CScenarioManager@Diagnostics@Microsoft@@CAJAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180044788
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002FEFC (-RegisterForTelemetryOptInRegKeyListenersImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x1800142F8 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z @ 0x180017A08 (-LogSyntheticEvent@CAsimovUploader@Diagnostics@Microsoft@@SAJAEAVCAsimovSyntheticEvent@23@_N@Z.c)
 *     ??0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatency@@_N_K@Z @ 0x18001AFD0 (--0CAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KW4TriggerPersistence@@W4TriggerLatenc.c)
 *     ??1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B1C4 (--1CAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x18001B390 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_TlgProvider_t@@@Z @ 0x1800449F0 (-IsUserAccount@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180045344 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18008B5B0 (-OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_st.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CScenarioManager::GetUserIds(__int64 a1)
{
  char IsTestHookEnabled; // bl
  int v3; // eax
  unsigned int v4; // ebx
  LSTATUS v5; // eax
  __int64 v6; // r9
  DWORD v7; // ebx
  WCHAR *v8; // r8
  int v9; // eax
  LPWSTR *v10; // rax
  _QWORD *v12; // rcx
  const WCHAR *v13; // rdx
  int v14; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // rdx
  DWORD cSubKeys; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v21; // [rsp+70h] [rbp-98h] BYREF
  DWORD cchName; // [rsp+74h] [rbp-94h] BYREF
  __int64 Src; // [rsp+78h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-88h]
  __int64 v25; // [rsp+88h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h]
  _FILETIME SystemTimeAsFileTime; // [rsp+98h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v29; // [rsp+B0h] [rbp-58h]
  LPWSTR lpName[2]; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v31; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v32; // [rsp+D0h] [rbp-38h]
  LPCWSTR pwsz[3]; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v34; // [rsp+F0h] [rbp-18h]
  _BYTE v35[8]; // [rsp+F8h] [rbp-10h] BYREF
  int v36[40]; // [rsp+100h] [rbp-8h] BYREF
  int v37[14]; // [rsp+1A0h] [rbp+98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v29 = -2LL;
  v34 = 7LL;
  pwsz[2] = 0LL;
  LOWORD(pwsz[0]) = 0;
  hKey = 0LL;
  std::wstring::wstring((char *)lpName, (char *)L"UserGroupPolicyAlternativeSidPath");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(lpName, (__int64)pwsz);
  std::wstring::_Tidy(lpName, 1, 0LL);
  if ( !IsTestHookEnabled )
  {
    v3 = Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_USERS, &::pwsz);
    v4 = v3;
    if ( v3 >= 0 )
      goto LABEL_3;
    v15 = (unsigned int)v3;
    v16 = 3469LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v15);
    goto LABEL_19;
  }
  v13 = (const WCHAR *)pwsz;
  if ( v34 >= 8 )
    v13 = pwsz[0];
  v14 = Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_LOCAL_MACHINE, v13);
  v4 = v14;
  if ( v14 < 0 )
  {
    v15 = (unsigned int)v14;
    v16 = 3464LL;
    goto LABEL_34;
  }
LABEL_3:
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v5 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v4 = v5;
  if ( v5 > 0 )
    v4 = (unsigned __int16)v5 | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
  {
    v15 = v4;
    v16 = 3487LL;
    goto LABEL_34;
  }
  v7 = 0;
  LODWORD(Src) = 0;
  if ( cSubKeys )
  {
    while ( 1 )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL, v6);
      cchName = cbMaxSubKeyLen + 1;
      v8 = (WCHAR *)lpName;
      if ( v32 >= 8 )
        v8 = lpName[0];
      v9 = RegEnumKeyExW(hKey, v7, v8, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v9 > 0 )
        v9 = (unsigned __int16)v9 | 0x80070000;
      v21 = v9;
      if ( v9 < 0 )
        break;
      if ( cchName > v31 )
      {
        std::wstring::append(lpName, cchName - v31, 0);
      }
      else
      {
        v31 = cchName;
        v10 = lpName;
        if ( v32 >= 8 )
          v10 = (LPWSTR *)lpName[0];
        *((_WORD *)v10 + cchName) = 0;
      }
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::IsUserAccount(lpName) )
      {
        if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16) )
          std::vector<std::wstring>::_Reserve(a1);
        v12 = *(_QWORD **)(a1 + 8);
        if ( v12 )
          std::wstring::wstring(v12, lpName);
        *(_QWORD *)(a1 + 8) += 32LL;
      }
      std::wstring::_Tidy(lpName, 1, 0LL);
      LODWORD(Src) = ++v7;
      if ( v7 >= cSubKeys )
        goto LABEL_18;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::CAsimovSyntheticEvent(
      (__int64)v35,
      (__int64)L"ScenarioManager_FailedToReadUsersSubKey_0",
      0x400000000000LL,
      0,
      0,
      0,
      *(_QWORD *)&SystemTimeAsFileTime);
    v25 = (__int64)L"SubkeyCount";
    v26 = 11LL;
    JsonBuilder::AddValue((void **)v36, &v28, 0, (__int64)v37, (char **)&v25, 0xF6u, 4u, (char *)&cSubKeys);
    v25 = (__int64)L"CurrentSubKeyNumber";
    v26 = 19LL;
    JsonBuilder::AddValue((void **)v36, &v28, 0, (__int64)v37, (char **)&v25, 0xF6u, 4u, (char *)&Src);
    v25 = (__int64)L"ErrorCode";
    v26 = 9LL;
    JsonBuilder::AddValue((void **)v36, &v28, 0, (__int64)v37, (char **)&v25, 0xF7u, 4u, (char *)&v21);
    v17 = Microsoft::Diagnostics::CAsimovUploader::LogSyntheticEvent(
            (struct Microsoft::Diagnostics::CAsimovSyntheticEvent *)v35,
            0);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xDBB,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v17);
    Microsoft::Diagnostics::CAsimovSyntheticEvent::~CAsimovSyntheticEvent(
      (Microsoft::Diagnostics::CAsimovSyntheticEvent *)v35,
      v18);
    std::wstring::_Tidy(lpName, 1, 0LL);
    v4 = v21;
  }
  else
  {
LABEL_18:
    v4 = 0;
  }
LABEL_19:
  if ( hKey )
    RegCloseKey(hKey);
  std::wstring::_Tidy(pwsz, 1, 0LL);
  return v4;
}
