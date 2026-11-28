/*
 * XREFs of std::_Func_impl__lambda_bd438158f039844f54d324479898447d__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18000D850
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x180009308 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18000A348 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl__lambda_bd438158f039844f54d324479898447d__std::allocator_int__bool_AutoFindFile_const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  _QWORD *FullFilePath; // rax
  int v3; // eax
  __int64 v5; // [rsp+40h] [rbp-48h] BYREF
  unsigned __int64 v6[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  FullFilePath = (_QWORD *)AutoFindFile::getFullFilePath(a2, v6);
  std::wstring::operator std::basic_string_view<unsigned short>(FullFilePath, &v5);
  v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory();
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      61LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\EscalationEngine.h",
      (const char *)(unsigned int)v3);
  std::wstring::~wstring(v6);
  return 1;
}
