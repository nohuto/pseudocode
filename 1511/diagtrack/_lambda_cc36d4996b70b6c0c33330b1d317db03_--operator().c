/*
 * XREFs of _lambda_cc36d4996b70b6c0c33330b1d317db03_::operator() @ 0x1800BA0F8
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_cc36d4996b70b6c0c33330b1d317db03_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BAAC0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_cc36d4996b70b6c0c33330b1d317db03_@@$0A@@std@@V-.c)
 * Callees:
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000B820 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B85C0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_cc36d4996b70b6c0c33330b1d317db03_::operator()(__int64 a1, unsigned __int16 *a2)
{
  const wchar_t *FileName; // rax
  char v4; // bl
  const wchar_t *v5; // rax
  char v6; // di
  __int64 FullFilePath; // rax
  const char *v8; // r9
  void *v10[4]; // [rsp+30h] [rbp-58h] BYREF
  void *v11[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  FileName = (const wchar_t *)CAutoFindFile::getFileName((__int64)a2, v10);
  v4 = 1;
  if ( *((_QWORD *)FileName + 3) >= 8uLL )
    FileName = *(const wchar_t **)FileName;
  if ( !_wcsicmp(FileName, L"utc.app.json") )
    goto LABEL_8;
  v5 = (const wchar_t *)CAutoFindFile::getFileName((__int64)a2, v11);
  v4 = 3;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  if ( _wcsicmp(v5, L"telemetry.ASM-WindowsDefault.json") )
    v6 = 1;
  else
LABEL_8:
    v6 = 0;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy(v10, 1, 0LL);
  if ( v6 )
  {
    FullFilePath = CAutoFindFile::getFullFilePath(a2, (__int64)v10);
    if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    if ( !DeleteFileW((LPCWSTR)FullFilePath) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x38F,
        (__int64)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        v8);
    std::wstring::_Tidy(v10, 1, 0LL);
  }
  return 1;
}
