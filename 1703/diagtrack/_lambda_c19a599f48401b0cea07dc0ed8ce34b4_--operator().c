/*
 * XREFs of _lambda_c19a599f48401b0cea07dc0ed8ce34b4_::operator() @ 0x1800CEA90
 * Callers:
 *     std::_Func_impl__lambda_c19a599f48401b0cea07dc0ed8ce34b4__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x1800CFC70 (std--_Func_impl__lambda_c19a599f48401b0cea07dc0ed8ce34b4__std--allocator_int__bool__ea_1800CFC70.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall lambda_c19a599f48401b0cea07dc0ed8ce34b4_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *FullFilePath; // rbx
  _QWORD *v4; // rax
  const WCHAR *v5; // rax
  const WCHAR *v6; // rdx
  const char *v7; // r9
  LPCWSTR lpNewFileName[4]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v11[4]; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v12[4]; // [rsp+88h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v11);
  v4 = CAutoFindFile::getFullFilePath(a2, v10);
  std::wstring::substr(v4, lpNewFileName, 0LL, FullFilePath[2] - qword_18024BC10);
  std::wstring::_Tidy_deallocate_only((__int64)v10);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  v5 = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v12);
  v6 = (const WCHAR *)lpNewFileName;
  if ( lpNewFileName[3] >= (LPCWSTR)8 )
    v6 = lpNewFileName[0];
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  if ( !MoveFileExW(v5, v6, 1u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x41F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v7);
  std::wstring::_Tidy_deallocate_only((__int64)v12);
  std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
  return 1;
}
