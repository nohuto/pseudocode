/*
 * XREFs of ?_Do_call@?$_Func_impl@V_lambda_554d916fb525f1f74a982718b043ac0b_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BCEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

char __fastcall std::_Func_impl<_lambda_554d916fb525f1f74a982718b043ac0b_,std::allocator<int>,bool,CAutoFindFile const &>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const WCHAR *FullFilePath; // rax
  const char *v3; // r9
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v5);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(const WCHAR **)FullFilePath;
  if ( !DeleteFileW(FullFilePath) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xB94,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v3);
  std::wstring::_Tidy(v5, 1, 0LL);
  return 1;
}
