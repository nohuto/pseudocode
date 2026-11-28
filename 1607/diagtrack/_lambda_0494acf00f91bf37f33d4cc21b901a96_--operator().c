/*
 * XREFs of _lambda_0494acf00f91bf37f33d4cc21b901a96_::operator() @ 0x180080130
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_0494acf00f91bf37f33d4cc21b901a96_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800815A0 (-_Do_call@-$_Func_impl@V_lambda_0494acf00f91bf37f33d4cc21b901a96_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_0494acf00f91bf37f33d4cc21b901a96_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  const char *v7; // r9
  LPCWSTR lpNewFileName[4]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v11[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v11);
  v4 = (_QWORD *)CAutoFindFile::getFullFilePath(a2, v10);
  std::wstring::substr(v4, (__int64)lpNewFileName, 0LL, *(_QWORD *)(FullFilePath + 16) - qword_1801CEC90);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v11, 1, 0LL);
  v5 = CAutoFindFile::getFullFilePath(a2, v12);
  v6 = (const WCHAR *)lpNewFileName;
  if ( lpNewFileName[3] >= (LPCWSTR)8 )
    v6 = lpNewFileName[0];
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !MoveFileExW((LPCWSTR)v5, v6, 1u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x392,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v7);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(lpNewFileName, 1, 0LL);
  return 1;
}
