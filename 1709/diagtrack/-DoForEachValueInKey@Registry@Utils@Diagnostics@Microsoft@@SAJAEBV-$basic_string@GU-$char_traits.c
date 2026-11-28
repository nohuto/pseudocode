/*
 * XREFs of ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0KPEAXK@Z@6@K@Z @ 0x180046C38
 * Callers:
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180047360 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180064468 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18007FBC0 (-DoCaptureState@SettingsManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180044B54 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044B54.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x180044D00 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044D00.c)
 *     _lambda_b138dbd638b4427e02ef1cf72edf29a1_::operator() @ 0x180046510 (_lambda_b138dbd638b4427e02ef1cf72edf29a1_--operator().c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180048E04 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachValueInKey(_QWORD *a1, __int64 a2, REGSAM a3)
{
  int v6; // r12d
  const WCHAR *v7; // rax
  REGSAM v8; // r8d
  int v9; // eax
  unsigned int v10; // esi
  __int64 v11; // rdx
  __int64 v12; // rcx
  LSTATUS v14; // eax
  unsigned int v15; // esi
  __int64 v16; // rdx
  __int64 v17; // rcx
  int v18; // eax
  DWORD i; // r14d
  WCHAR *v20; // r8
  LSTATUS v21; // eax
  unsigned int v22; // esi
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  LPWSTR *v26; // rdx
  char **v27; // rax
  const WCHAR *v28; // rdx
  const char *v29; // r9
  int v30; // eax
  __int64 v31; // rdx
  __int64 v32; // rcx
  DWORD cchName; // [rsp+60h] [rbp-108h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-100h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-F8h] BYREF
  DWORD cSubKeys; // [rsp+74h] [rbp-F4h] BYREF
  HKEY phkResult; // [rsp+78h] [rbp-F0h] BYREF
  _QWORD v38[4]; // [rsp+80h] [rbp-E8h] BYREF
  LPWSTR lpName[2]; // [rsp+A0h] [rbp-C8h] BYREF
  unsigned __int64 v40; // [rsp+B0h] [rbp-B8h]
  unsigned __int64 v41; // [rsp+B8h] [rbp-B0h]
  LPCWSTR v42[4]; // [rsp+C0h] [rbp-A8h] BYREF
  LPCWSTR pwsz[4]; // [rsp+E0h] [rbp-88h] BYREF
  char *Src[4]; // [rsp+100h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v38[2] = -2LL;
  v38[1] = a2;
  v38[3] = a2;
  v6 = 0;
  cchName = 0;
  hKey = 0LL;
  v7 = (const WCHAR *)std::wstring::c_str(a1);
  v9 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v7, &hKey, v8);
  v10 = v9;
  if ( v9 >= 0 )
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v14 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    if ( (v15 & 0x80000000) == 0 )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL);
      v38[0] = a2;
      v18 = lambda_b138dbd638b4427e02ef1cf72edf29a1_::operator()((__int64)v38, (__int64)a1, hKey);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1464LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
          (const char *)(unsigned int)v18);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        v20 = (WCHAR *)lpName;
        if ( v41 >= 8 )
          v20 = lpName[0];
        v21 = RegEnumKeyExW(hKey, i, v20, &cchName, 0LL, 0LL, 0LL, 0LL);
        v22 = v21;
        if ( v21 > 0 )
          v22 = (unsigned __int16)v21 | 0x80070000;
        if ( (v22 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x5C6,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)v22);
          std::wstring::_Tidy_deallocate((__int64)lpName);
          if ( hKey )
            RegCloseKey(hKey);
          v24 = *(_QWORD *)(a2 + 56);
          if ( v24 )
          {
            LOBYTE(v23) = v24 != a2;
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 32LL))(v24, v23);
            *(_QWORD *)(a2 + 56) = 0LL;
          }
          return v22;
        }
        v25 = cchName;
        v42[2] = 0LL;
        v42[3] = (LPCWSTR)7;
        LOWORD(v42[0]) = 0;
        if ( v40 < cchName )
          v25 = v40;
        v26 = lpName;
        if ( v41 >= 8 )
          v26 = (LPWSTR *)lpName[0];
        std::wstring::assign((char *)v42, v26, v25);
        v6 |= 1u;
        v27 = std::operator+<unsigned short>(Src, a1);
        std::operator+<unsigned short>((__int64)pwsz, (__int64)v27, v42);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v42);
        phkResult = 0LL;
        v28 = (const WCHAR *)pwsz;
        if ( pwsz[3] >= (LPCWSTR)8 )
          v28 = pwsz[0];
        if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v28, &phkResult, a3) < 0 )
        {
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x5D3,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            v29);
        }
        else
        {
          v30 = lambda_b138dbd638b4427e02ef1cf72edf29a1_::operator()((__int64)v38, (__int64)pwsz, phkResult);
          if ( v30 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1487LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
              (const char *)(unsigned int)v30);
        }
        if ( phkResult )
          RegCloseKey(phkResult);
        std::wstring::_Tidy_deallocate((__int64)pwsz);
      }
      std::wstring::_Tidy_deallocate((__int64)lpName);
      if ( hKey )
        RegCloseKey(hKey);
      v32 = *(_QWORD *)(a2 + 56);
      if ( v32 )
      {
        LOBYTE(v31) = v32 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 32LL))(v32, v31);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x567,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v15);
      if ( hKey )
        RegCloseKey(hKey);
      v17 = *(_QWORD *)(a2 + 56);
      if ( v17 )
      {
        LOBYTE(v16) = v17 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, v16);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x556,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v9);
    if ( hKey )
      RegCloseKey(hKey);
    v12 = *(_QWORD *)(a2 + 56);
    if ( v12 )
    {
      LOBYTE(v11) = v12 != a2;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v11);
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    return v10;
  }
}
