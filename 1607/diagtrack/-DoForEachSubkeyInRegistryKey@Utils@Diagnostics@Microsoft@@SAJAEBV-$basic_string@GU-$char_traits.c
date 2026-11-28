/*
 * XREFs of ?DoForEachSubkeyInRegistryKey@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6A_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@_N@Z @ 0x180036D00
 * Callers:
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z @ 0x180014628 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAJW4ScorchInfo@TraceStateOptions@23@@Z.c)
 *     ?LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180033A4C (-LoadPreviouslyRegisteredSettingsEndpoints@CSettingsManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z @ 0x18004E68C (-ClearWerTraceKeys@CMiniSlot@Diagnostics@Microsoft@@SAXW4TraceSlotType@23@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x18002D9B0 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x18002DEF4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x180035C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180035C70.c)
 *     ?_Do_call@?$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V?$allocator@H@std@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@3@@std@@EEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1800370C0 (-_Do_call@-$_Func_impl@V_lambda_a418b4909465e3ebf56b9190390ee55f_@@V-$allocator@H@std@@_NAEBV-$b.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x18003711C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18003711C.c)
 *     ??R?$_Func_class@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEBA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800384C4 (--R-$_Func_class@_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEBA_N.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18005033C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z @ 0x18008B278 (-Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z.c)
 *     ?OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18008B5B0 (-OpenRegistryKey@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBGAEAV-$unique_any_t@V-$unique_st.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::Utils::DoForEachSubkeyInRegistryKey(__int64 a1, __int64 a2, char a3)
{
  const WCHAR *v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  LSTATUS v9; // eax
  __int64 v10; // r9
  signed int v11; // ebx
  DWORD v12; // r14d
  unsigned __int64 v13; // rbx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rbx
  _QWORD *v16; // rsi
  LPWSTR *v17; // rax
  _WORD *v18; // rdi
  unsigned __int64 i; // rcx
  LPWSTR *v20; // rax
  WCHAR *v21; // r8
  LSTATUS v22; // eax
  LPWSTR *v23; // rax
  _QWORD *v24; // rax
  const WCHAR *v25; // rdx
  unsigned int v26; // r8d
  const char *v27; // r9
  __int64 v28; // rcx
  void (__fastcall *v29)(__int64, LPCWSTR *); // rax
  __int64 v30; // rdx
  LPWSTR *v31; // rax
  LPWSTR *v32; // rax
  __int64 v33; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  __int64 v37; // rdx
  HKEY v38; // rcx
  __int64 v39; // rcx
  LPWSTR *v40; // rax
  DWORD cbMaxSubKeyLen; // [rsp+60h] [rbp-79h] BYREF
  DWORD cSubKeys; // [rsp+64h] [rbp-75h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-71h]
  DWORD cchName; // [rsp+70h] [rbp-69h] BYREF
  HKEY v45; // [rsp+78h] [rbp-61h]
  __int64 v46; // [rsp+80h] [rbp-59h]
  __int64 v47; // [rsp+88h] [rbp-51h]
  LPWSTR lpName[2]; // [rsp+90h] [rbp-49h] BYREF
  _QWORD *v49; // [rsp+A0h] [rbp-39h]
  unsigned __int64 v50; // [rsp+A8h] [rbp-31h]
  LPCWSTR pwsz[4]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD v52[4]; // [rsp+D0h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v46 = -2LL;
  v47 = a2;
  hKey = 0LL;
  v6 = (const WCHAR *)std::wstring::c_str(a1);
  v7 = Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_LOCAL_MACHINE, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v7);
    v36 = *(_QWORD *)(a2 + 56);
    if ( v36 )
    {
      if ( v36 == a2 )
        v35 = 0LL;
      else
        LOBYTE(v35) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v36 + 32LL))(v36, v35);
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    return v8;
  }
  cSubKeys = 0;
  cbMaxSubKeyLen = 0;
  v9 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v11 = v9;
  if ( v9 > 0 )
    v11 = (unsigned __int16)v9 | 0x80070000;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC1E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)(unsigned int)v11);
    v38 = hKey;
    if ( hKey )
      goto LABEL_63;
    goto LABEL_64;
  }
  std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0LL, v10);
  v12 = 0;
  if ( !cSubKeys )
  {
LABEL_41:
    std::wstring::_Tidy(lpName, 1, 0LL);
    if ( hKey )
      RegCloseKey(hKey);
    v33 = *(_QWORD *)(a2 + 56);
    if ( v33 )
    {
      if ( v33 == a2 )
        v30 = 0LL;
      else
        LOBYTE(v30) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v33 + 32LL))(v33, v30);
      *(_QWORD *)(a2 + 56) = 0LL;
    }
    return 0LL;
  }
  while ( 1 )
  {
    cchName = cbMaxSubKeyLen + 1;
    v13 = cbMaxSubKeyLen + 1;
    v14 = v49;
    if ( v13 <= (unsigned __int64)v49 )
    {
      v49 = (_QWORD *)(cbMaxSubKeyLen + 1);
      v32 = lpName;
      if ( v50 >= 8 )
        v32 = (LPWSTR *)lpName[0];
      *((_WORD *)v32 + v13) = 0;
    }
    else
    {
      v15 = v13 - (_QWORD)v49;
      if ( -1 - (__int64)v49 <= v15 )
        std::_Xlength_error("string too long");
      if ( v15 )
      {
        v16 = (_QWORD *)((char *)v49 + v15);
        if ( (unsigned __int64)v49 + v15 > 0x7FFFFFFFFFFFFFFELL )
          std::_Xlength_error("string too long");
        if ( v50 < (unsigned __int64)v16 )
        {
          std::wstring::_Copy((__int64)lpName, (unsigned __int64)v49 + v15, v49);
          v14 = v49;
          if ( !v16 )
            goto LABEL_21;
LABEL_12:
          if ( v15 == 1 )
          {
            v31 = lpName;
            if ( v50 >= 8 )
              v31 = (LPWSTR *)lpName[0];
            *((_WORD *)v31 + (_QWORD)v14) = 0;
          }
          else
          {
            if ( v50 < 8 )
              v17 = lpName;
            else
              v17 = (LPWSTR *)lpName[0];
            v18 = (_WORD *)v17 + (_QWORD)v14;
            for ( i = v15; i; --i )
              *v18++ = 0;
          }
          v49 = v16;
          if ( v50 < 8 )
            v20 = lpName;
          else
            v20 = (LPWSTR *)lpName[0];
          *((_WORD *)v20 + (_QWORD)v16) = 0;
          goto LABEL_21;
        }
        if ( v16 )
          goto LABEL_12;
        v49 = 0LL;
        v40 = lpName;
        if ( v50 >= 8 )
          v40 = (LPWSTR *)lpName[0];
        *(_WORD *)v40 = 0;
      }
    }
LABEL_21:
    if ( v50 < 8 )
      v21 = (WCHAR *)lpName;
    else
      v21 = lpName[0];
    v22 = RegEnumKeyExW(hKey, v12, v21, &cchName, 0LL, 0LL, 0LL, 0LL);
    v11 = v22;
    if ( v22 > 0 )
      v11 = (unsigned __int16)v22 | 0x80070000;
    if ( v11 < 0 )
      goto LABEL_82;
    if ( cchName > (unsigned __int64)v49 )
    {
      std::wstring::append(lpName, cchName - (_QWORD)v49, 0);
    }
    else
    {
      v49 = (_QWORD *)cchName;
      v23 = v50 < 8 ? lpName : (LPWSTR *)lpName[0];
      *((_WORD *)v23 + cchName) = 0;
    }
    if ( !a3 )
      break;
    std::_Func_class<bool,std::wstring const &>::operator()(a2, lpName);
LABEL_40:
    if ( ++v12 >= cSubKeys )
      goto LABEL_41;
  }
  v24 = (_QWORD *)std::operator+<unsigned short>(v52, a1);
  std::operator+<unsigned short>((__int64)pwsz, v24, lpName);
  std::wstring::_Tidy(v52, 1, 0LL);
  v45 = 0LL;
  if ( pwsz[3] < (LPCWSTR)8 )
    v25 = (const WCHAR *)pwsz;
  else
    v25 = pwsz[0];
  if ( (int)Microsoft::Diagnostics::Utils::OpenRegistryKey(HKEY_LOCAL_MACHINE, v25) < 0 )
  {
    wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0xC48, v26, v27);
LABEL_37:
    if ( v45 )
      RegCloseKey(v45);
    std::wstring::_Tidy(pwsz, 1, 0LL);
    goto LABEL_40;
  }
  v28 = *(_QWORD *)(a2 + 56);
  if ( v28 )
  {
    v29 = *(void (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v28 + 16LL);
    if ( (char *)v29 == (char *)std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Do_call )
      std::_Func_impl<_lambda_a418b4909465e3ebf56b9190390ee55f_,std::allocator<int>,bool,std::wstring const &>::_Do_call(
        v28,
        pwsz);
    else
      v29(v28, pwsz);
    goto LABEL_37;
  }
  std::_Xbad_function_call();
LABEL_82:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC31,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
    (const char *)(unsigned int)v11);
  std::wstring::_Tidy(lpName, 1, 0LL);
  v38 = hKey;
  if ( hKey )
LABEL_63:
    RegCloseKey(v38);
LABEL_64:
  v39 = *(_QWORD *)(a2 + 56);
  if ( v39 )
  {
    LOBYTE(v37) = v39 != a2;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v39 + 32LL))(v39, v37);
    *(_QWORD *)(a2 + 56) = 0LL;
  }
  return (unsigned int)v11;
}
