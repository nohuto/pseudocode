/*
 * XREFs of _lambda_4928f341ba8b49e70fe2734a26085dd4_::operator() @ 0x180030DC4
 * Callers:
 *     std::_Func_impl__lambda_4928f341ba8b49e70fe2734a26085dd4__std::allocator_int__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800339B0 (std--_Func_impl__lambda_4928f341ba8b49e70fe2734a26085dd4__std--allocator_int__bool__ea_1800339B0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800339C8 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180033C44 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall lambda_4928f341ba8b49e70fe2734a26085dd4_::operator()(__int64 a1, __int64 a2)
{
  __int64 FullFilePath; // rbx
  _QWORD *v4; // rax
  __int64 v5; // r8
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  const WCHAR *v8; // rdx
  const char *v9; // r9
  LPCWSTR lpNewFileName[2]; // [rsp+30h] [rbp-31h] BYREF
  __m128i si128; // [rsp+40h] [rbp-21h]
  _BYTE v13[32]; // [rsp+50h] [rbp-11h] BYREF
  _BYTE v14[32]; // [rsp+70h] [rbp+Fh] BYREF
  _BYTE v15[32]; // [rsp+90h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  FullFilePath = AutoFindFile::getFullFilePath(a2, v14);
  v4 = (_QWORD *)AutoFindFile::getFullFilePath(a2, v13);
  v5 = *(_QWORD *)(FullFilePath + 16);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(lpNewFileName[0]) = 0;
  v6 = v5 - qword_18026DF80;
  if ( v4[2] < v6 )
    v6 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  std::wstring::assign((char *)lpNewFileName, v4, v6);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v14);
  v7 = AutoFindFile::getFullFilePath(a2, v15);
  v8 = (const WCHAR *)lpNewFileName;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = lpNewFileName[0];
  if ( *(_QWORD *)(v7 + 24) >= 8uLL )
    v7 = *(_QWORD *)v7;
  if ( !MoveFileExW((LPCWSTR)v7, v8, 1u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x3D8,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
      v9);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  return 1;
}
