/*
 * XREFs of _lambda_c89e42c3fa1009ad08af9b73f17028c9_::operator() @ 0x180031158
 * Callers:
 *     std::_Func_impl__lambda_c89e42c3fa1009ad08af9b73f17028c9__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800339C0 (std--_Func_impl__lambda_c89e42c3fa1009ad08af9b73f17028c9__std--allocator_int__bool__ea_1800339C0.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_c89e42c3fa1009ad08af9b73f17028c9_::operator()(__int64 a1, __int64 a2)
{
  _WORD *v3; // rdi
  char v4; // bl
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rcx
  const wchar_t *v7; // rcx
  char v8; // di
  __int64 FullFilePath; // rax
  const char *v10; // r9
  _QWORD v12[4]; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v13[4]; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v14[4]; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v3 = (_WORD *)(a2 + 120);
  std::wstring::wstring((char *)v12, (_WORD *)(a2 + 120));
  v4 = 9;
  v5 = (const wchar_t *)v12;
  if ( v12[3] >= 8uLL )
    v5 = (const wchar_t *)v12[0];
  if ( !_o__wcsicmp(v5, L"utc.app.json") )
    goto LABEL_11;
  std::wstring::wstring((char *)v14, v3);
  v4 = 27;
  v6 = (const wchar_t *)v14;
  if ( v14[3] >= 8uLL )
    v6 = (const wchar_t *)v14[0];
  if ( !_o__wcsicmp(v6, L"utc.tracing.json") )
    goto LABEL_11;
  std::wstring::wstring((char *)v13, v3);
  v4 = 63;
  v7 = (const wchar_t *)v13;
  if ( v13[3] >= 8uLL )
    v7 = (const wchar_t *)v13[0];
  if ( _o__wcsicmp(v7, L"telemetry.ASM-WindowsDefault.json") )
    v8 = 1;
  else
LABEL_11:
    v8 = 0;
  if ( (v4 & 4) != 0 )
  {
    v4 &= ~4u;
    std::wstring::_Tidy_deallocate((__int64)v13);
  }
  if ( (v4 & 2) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v12);
  if ( v8 )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v12);
    if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    if ( !DeleteFileW((LPCWSTR)FullFilePath) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x3C9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v10);
    std::wstring::_Tidy_deallocate((__int64)v12);
  }
  return 1;
}
