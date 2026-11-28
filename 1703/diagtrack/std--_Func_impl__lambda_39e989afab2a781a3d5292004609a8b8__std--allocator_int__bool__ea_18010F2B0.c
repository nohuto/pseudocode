/*
 * XREFs of std::_Func_impl__lambda_39e989afab2a781a3d5292004609a8b8__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x18010F2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall std::_Func_impl__lambda_39e989afab2a781a3d5292004609a8b8__std::allocator_int__bool_CAutoFindFile_const_____ptr64_::_Do_call(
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
      (void *)0xC52,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v3);
  std::wstring::_Tidy_deallocate_only((__int64)v5);
  return 1;
}
