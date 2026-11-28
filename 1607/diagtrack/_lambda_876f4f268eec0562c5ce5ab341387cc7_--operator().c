/*
 * XREFs of _lambda_876f4f268eec0562c5ce5ab341387cc7_::operator() @ 0x18008027C
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_876f4f268eec0562c5ce5ab341387cc7_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800815B0 (-_Do_call@-$_Func_impl@V_lambda_876f4f268eec0562c5ce5ab341387cc7_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

char __fastcall lambda_876f4f268eec0562c5ce5ab341387cc7_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rax
  const char *v4; // r9
  __int64 v5; // rax
  const char *v6; // r9
  _QWORD v8[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !SetFileAttributesW((LPCWSTR)FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x62A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v4);
  std::wstring::_Tidy(v8, 1, 0LL);
  v5 = CAutoFindFile::getFullFilePath(a2, v8);
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !DeleteFileW((LPCWSTR)v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x62B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v6);
  std::wstring::_Tidy(v8, 1, 0LL);
  return 1;
}
