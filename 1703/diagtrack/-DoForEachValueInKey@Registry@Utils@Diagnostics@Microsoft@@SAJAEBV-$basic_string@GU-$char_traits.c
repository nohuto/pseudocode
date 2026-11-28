/*
 * XREFs of ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x18005CBB4
 * Callers:
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18005BEE8 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1800E42DC (-CaptureState@CLifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DoCaptureState@CSettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800EF870 (-DoCaptureState@CSettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180018770 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x180018BCC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18006E504 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006E504.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     _lambda_cb061e16968432fbb76c52f81045ddcd_::operator() @ 0x1800D7520 (_lambda_cb061e16968432fbb76c52f81045ddcd_--operator().c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1800D7C8C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(__int64 a1, __int64 a2, REGSAM a3)
{
  WCHAR *v6; // rax
  REGSAM v7; // r8d
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // rcx
  LSTATUS v13; // eax
  unsigned int v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  DWORD i; // r14d
  WCHAR *v19; // r8
  LSTATUS v20; // eax
  unsigned int v21; // esi
  __int64 v22; // rdx
  __int64 v23; // rcx
  _QWORD *v24; // rsi
  _QWORD *v25; // rax
  WCHAR *v26; // rdx
  unsigned int v27; // r8d
  const char *v28; // r9
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int lpcSubKeys; // [rsp+20h] [rbp-138h]
  int lpcSubKeysa; // [rsp+20h] [rbp-138h]
  int lpcSubKeysb; // [rsp+20h] [rbp-138h]
  DWORD cchName; // [rsp+60h] [rbp-F8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-F0h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-E8h] BYREF
  DWORD cSubKeys; // [rsp+74h] [rbp-E4h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp-E0h] BYREF
  _QWORD v40[4]; // [rsp+80h] [rbp-D8h] BYREF
  LPWSTR lpName[4]; // [rsp+A0h] [rbp-B8h] BYREF
  LPCWSTR pwsz[4]; // [rsp+C0h] [rbp-98h] BYREF
  _QWORD Src[4]; // [rsp+E0h] [rbp-78h] BYREF
  _QWORD v44[4]; // [rsp+100h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v40[2] = -2LL;
  v40[1] = a2;
  v40[3] = a2;
  hKey = 0LL;
  v6 = (WCHAR *)std::wstring::c_str(a1);
  v8 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v6, &hKey, v7);
  v9 = v8;
  if ( v8 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v13 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    if ( (v14 & 0x80000000) == 0 )
    {
      std::wstring::wstring((const void **)lpName, cbMaxSubKeyLen + 1, 0);
      v40[0] = a2;
      v17 = lambda_cb061e16968432fbb76c52f81045ddcd_::operator()(v40, a1, hKey);
      if ( v17 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5C3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v17,
          lpcSubKeysa);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        v19 = (WCHAR *)lpName;
        if ( lpName[3] >= (LPWSTR)8 )
          v19 = lpName[0];
        v20 = RegEnumKeyExW(hKey, i, v19, &cchName, 0LL, 0LL, 0LL, 0LL);
        v21 = v20;
        if ( v20 > 0 )
          v21 = (unsigned __int16)v20 | 0x80070000;
        if ( (v21 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x5D1,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)v21,
            lpcSubKeysb);
          std::wstring::_Tidy_deallocate_only((__int64)lpName);
          if ( hKey )
            RegCloseKey(hKey);
          v23 = *(_QWORD *)(a2 + 56);
          if ( v23 )
          {
            LOBYTE(v22) = v23 != a2;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v23 + 32LL))(v23, v22);
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          return v21;
        }
        v24 = std::wstring::substr(lpName, v44, 0LL, cchName);
        v25 = std::operator+<unsigned short>(Src, a1);
        std::operator+<unsigned short>(pwsz, v25, v24);
        std::wstring::_Tidy_deallocate_only((__int64)Src);
        std::wstring::_Tidy_deallocate_only((__int64)v44);
        phkResult = 0LL;
        v26 = (WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v26 = (WCHAR *)pwsz[0];
        if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v26, &phkResult, a3) < 0 )
        {
          wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0x5DE, v27, v28);
        }
        else
        {
          v29 = lambda_cb061e16968432fbb76c52f81045ddcd_::operator()(v40, pwsz, phkResult);
          if ( v29 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x5DA,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              (const char *)(unsigned int)v29,
              lpcSubKeysb);
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      }
      std::wstring::_Tidy_deallocate_only((__int64)lpName);
      if ( hKey )
        RegCloseKey(hKey);
      v31 = *(_QWORD *)(a2 + 56);
      if ( v31 )
      {
        LOBYTE(v30) = v31 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 32LL))(v31, v30);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x572,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v14,
        lpcSubKeysa);
      if ( hKey )
        RegCloseKey(hKey);
      v16 = *(_QWORD *)(a2 + 56);
      if ( v16 )
      {
        LOBYTE(v15) = v16 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v15);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x561,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v8,
      lpcSubKeys);
    if ( hKey )
      RegCloseKey(hKey);
    v11 = *(_QWORD *)(a2 + 56);
    if ( v11 )
    {
      LOBYTE(v10) = v11 != a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    return v9;
  }
}
