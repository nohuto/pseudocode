/*
 * XREFs of _lambda_c82786e836fc9a30239d50a0007e5a77_::operator() @ 0x1800B9FAC
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c82786e836fc9a30239d50a0007e5a77_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BAAB0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c82786e836fc9a30239d50a0007e5a77_@@$0A@@std@@V-.c)
 * Callees:
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B85C0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_c82786e836fc9a30239d50a0007e5a77_::operator()(__int64 a1, unsigned __int16 *a2)
{
  __int64 FullFilePath; // rbx
  _QWORD *v4; // rax
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  const char *v7; // r9
  LPCWSTR lpNewFileName[4]; // [rsp+28h] [rbp-90h] BYREF
  void *v10[4]; // [rsp+48h] [rbp-70h] BYREF
  void *v11[4]; // [rsp+68h] [rbp-50h] BYREF
  void *v12[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, (__int64)v11);
  v4 = (_QWORD *)CAutoFindFile::getFullFilePath(a2, (__int64)v10);
  std::wstring::substr(v4, lpNewFileName, 0LL, *(_QWORD *)(FullFilePath + 16) - qword_180176A38);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v11, 1, 0LL);
  v5 = CAutoFindFile::getFullFilePath(a2, (__int64)v12);
  v6 = (const WCHAR *)lpNewFileName;
  if ( lpNewFileName[3] >= (LPCWSTR)8 )
    v6 = lpNewFileName[0];
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !MoveFileExW((LPCWSTR)v5, v6, 1u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x39E,
      (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      v7);
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy((void **)lpNewFileName, 1, 0LL);
  return 1;
}
