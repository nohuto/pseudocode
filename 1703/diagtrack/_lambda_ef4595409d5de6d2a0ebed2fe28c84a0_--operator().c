/*
 * XREFs of _lambda_ef4595409d5de6d2a0ebed2fe28c84a0_::operator() @ 0x18007A6B8
 * Callers:
 *     std::_Func_impl__lambda_ef4595409d5de6d2a0ebed2fe28c84a0__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18007AAE0 (std--_Func_impl__lambda_ef4595409d5de6d2a0ebed2fe28c84a0__std--allocator_int__bool_CAutoFindFile.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall lambda_ef4595409d5de6d2a0ebed2fe28c84a0_::operator()(__int64 a1, __int64 a2)
{
  const WCHAR *FullFilePath; // rax
  const char *v4; // r9
  const WCHAR *v5; // rax
  const char *v6; // r9
  _QWORD v8[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v8);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(const WCHAR **)FullFilePath;
  if ( !SetFileAttributesW(FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x156,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v4);
  std::wstring::_Tidy_deallocate_only((__int64)v8);
  v5 = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v8);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  if ( !DeleteFileW(v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x157,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\FileSystemUtils.h",
      v6);
  std::wstring::_Tidy_deallocate_only((__int64)v8);
  return 1;
}
