/*
 * XREFs of std::_Func_impl__lambda_73376bc3299468ed80b5c17cc7dfa5d8__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D610
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

char __fastcall std::_Func_impl__lambda_73376bc3299468ed80b5c17cc7dfa5d8__std::allocator_int__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rax
  const char *v3; // r9
  unsigned __int64 v5[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v5);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  if ( !DeleteFileW((LPCWSTR)FullFilePath) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0xC5E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      v3);
  std::wstring::~wstring(v5);
  return 1;
}
