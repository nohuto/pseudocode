/*
 * XREFs of ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@_NK@Z @ 0x1800183E8
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x18000EC90 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18002CFE4 (-LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037750 (-Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005EE50 (-ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x180075F9C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 * Callees:
 *     ??R?$_Func_class@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180018748 (--R-$_Func_class@_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_N.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x180018770 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_s.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x180018BCC (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180032204 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180032204.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180046D64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x1800D7C8C (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey(
        __int64 a1,
        HKEY a2,
        char a3,
        REGSAM a4)
{
  const WCHAR *v7; // rax
  REGSAM v8; // r9d
  int v9; // eax
  unsigned int v10; // esi
  LSTATUS v11; // eax
  unsigned int v12; // esi
  DWORD i; // r14d
  unsigned __int64 v14; // rdx
  WCHAR *v15; // r8
  LSTATUS v16; // eax
  unsigned int v17; // esi
  LPWSTR *v18; // rax
  void *v19; // rax
  const WCHAR *v20; // rdx
  unsigned int v21; // r8d
  const char *v22; // r9
  LPWSTR *v23; // rax
  __int64 v24; // rdx
  HKEY v25; // rcx
  __int64 v27; // rdx
  HKEY v28; // rcx
  __int64 v29; // rdx
  HKEY v30; // rcx
  __int64 v31; // rdx
  HKEY v32; // rcx
  int lpcSubKeys; // [rsp+20h] [rbp-118h]
  int lpcSubKeysa; // [rsp+20h] [rbp-118h]
  int lpcSubKeysb; // [rsp+20h] [rbp-118h]
  DWORD cchName; // [rsp+60h] [rbp-D8h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+64h] [rbp-D4h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-D0h] BYREF
  DWORD cSubKeys; // [rsp+70h] [rbp-C8h] BYREF
  HKEY phkResult[4]; // [rsp+78h] [rbp-C0h] BYREF
  LPWSTR lpName[2]; // [rsp+98h] [rbp-A0h] BYREF
  unsigned __int64 v42; // [rsp+A8h] [rbp-90h]
  unsigned __int64 v43; // [rsp+B0h] [rbp-88h]
  LPCWSTR pwsz[4]; // [rsp+B8h] [rbp-80h] BYREF
  _BYTE Src[32]; // [rsp+D8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  phkResult[3] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  phkResult[2] = a2;
  phkResult[1] = a2;
  hKey = 0LL;
  v7 = (const WCHAR *)std::wstring::c_str(a1);
  v9 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v7, &hKey, v8);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x50B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
      (const char *)(unsigned int)v9,
      lpcSubKeys);
    if ( hKey )
      RegCloseKey(hKey);
    v28 = (HKEY)*((_QWORD *)a2 + 7);
    if ( v28 )
    {
      LOBYTE(v27) = v28 != a2;
      (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v28 + 32LL))(v28, v27);
      *((_QWORD *)a2 + 7) = 0LL;
    }
    return v10;
  }
  else
  {
    cSubKeys = 0;
    cbMaxSubKeyLen = 0;
    v11 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    v12 = v11;
    if ( v11 > 0 )
      v12 = (unsigned __int16)v11 | 0x80070000;
    if ( (v12 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
        (const char *)v12,
        lpcSubKeysa);
      if ( hKey )
        RegCloseKey(hKey);
      v30 = (HKEY)*((_QWORD *)a2 + 7);
      if ( v30 )
      {
        LOBYTE(v29) = v30 != a2;
        (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v30 + 32LL))(v30, v29);
        *((_QWORD *)a2 + 7) = 0LL;
      }
      return v12;
    }
    else
    {
      std::wstring::wstring(lpName, cbMaxSubKeyLen + 1);
      for ( i = 0; i < cSubKeys; ++i )
      {
        cchName = cbMaxSubKeyLen + 1;
        v14 = cbMaxSubKeyLen + 1;
        if ( v14 <= v42 )
        {
          v42 = cbMaxSubKeyLen + 1;
          v23 = lpName;
          if ( v43 >= 8 )
            v23 = (LPWSTR *)lpName[0];
          *((_WORD *)v23 + v14) = 0;
        }
        else
        {
          std::wstring::append(lpName, v14 - v42, 0LL);
        }
        v15 = (WCHAR *)lpName;
        if ( v43 >= 8 )
          v15 = lpName[0];
        v16 = RegEnumKeyExW(hKey, i, v15, &cchName, 0LL, 0LL, 0LL, 0LL);
        v17 = v16;
        if ( v16 > 0 )
          v17 = (unsigned __int16)v16 | 0x80070000;
        if ( (v17 & 0x80000000) != 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)0x52F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\RegistryUtils.h",
            (const char *)v17,
            lpcSubKeysb);
          std::wstring::_Tidy_deallocate_only(lpName);
          if ( hKey )
            RegCloseKey(hKey);
          v32 = (HKEY)*((_QWORD *)a2 + 7);
          if ( v32 )
          {
            LOBYTE(v31) = v32 != a2;
            (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v32 + 32LL))(v32, v31);
            *((_QWORD *)a2 + 7) = 0LL;
          }
          return v17;
        }
        if ( cchName > v42 )
        {
          std::wstring::append(lpName, cchName - v42, 0LL);
        }
        else
        {
          v42 = cchName;
          v18 = lpName;
          if ( v43 >= 8 )
            v18 = (LPWSTR *)lpName[0];
          *((_WORD *)v18 + cchName) = 0;
        }
        if ( a3 )
        {
          std::_Func_class<bool,std::wstring const &>::operator()(a2, lpName);
        }
        else
        {
          v19 = (void *)std::operator+<unsigned short>(Src);
          std::operator+<unsigned short>(pwsz, v19);
          std::wstring::_Tidy_deallocate_only(Src);
          phkResult[0] = 0LL;
          v20 = (const WCHAR *)pwsz;
          if ( pwsz[3] >= (LPCWSTR)8 )
            v20 = pwsz[0];
          if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, v20, phkResult, a4) < 0 )
            wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0x546, v21, v22);
          else
            std::_Func_class<bool,std::wstring const &>::operator()(a2, pwsz);
          if ( phkResult[0] )
            RegCloseKey(phkResult[0]);
          std::wstring::_Tidy_deallocate_only(pwsz);
        }
      }
      std::wstring::_Tidy_deallocate_only(lpName);
      if ( hKey )
        RegCloseKey(hKey);
      v25 = (HKEY)*((_QWORD *)a2 + 7);
      if ( v25 )
      {
        LOBYTE(v24) = v25 != a2;
        (*(void (__fastcall **)(HKEY, __int64))(*(_QWORD *)v25 + 32LL))(v25, v24);
        *((_QWORD *)a2 + 7) = 0LL;
      }
      return 0LL;
    }
  }
}
