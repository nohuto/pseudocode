/*
 * XREFs of _lambda_d20fa71e3bb7e30a6938f23f581012b6_::operator() @ 0x1800CEC40
 * Callers:
 *     std::_Func_impl__lambda_d20fa71e3bb7e30a6938f23f581012b6__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x1800CFC80 (std--_Func_impl__lambda_d20fa71e3bb7e30a6938f23f581012b6__std--allocator_int__bool__ea_1800CFC80.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B810 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFC88 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_d20fa71e3bb7e30a6938f23f581012b6_::operator()(__int64 a1, __int64 a2)
{
  const void **FileName; // rax
  char v4; // bl
  const void **v5; // rax
  const void **v6; // rax
  char v7; // di
  const WCHAR *FullFilePath; // rax
  const char *v9; // r9
  const void *v11[4]; // [rsp+30h] [rbp-78h] BYREF
  const void *v12[4]; // [rsp+50h] [rbp-58h] BYREF
  const void *v13[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  FileName = CAutoFindFile::getFileName(a2, v11);
  v4 = 1;
  if ( (unsigned __int64)FileName[3] >= 8 )
    FileName = (const void **)*FileName;
  if ( !(unsigned int)_o__wcsicmp(FileName, L"utc.app.json") )
    goto LABEL_11;
  v5 = CAutoFindFile::getFileName(a2, v13);
  v4 = 3;
  if ( (unsigned __int64)v5[3] >= 8 )
    v5 = (const void **)*v5;
  if ( !(unsigned int)_o__wcsicmp(v5, L"utc.tracing.json") )
    goto LABEL_11;
  v6 = CAutoFindFile::getFileName(a2, v12);
  v4 = 7;
  if ( (unsigned __int64)v6[3] >= 8 )
    v6 = (const void **)*v6;
  if ( (unsigned int)_o__wcsicmp(v6, L"telemetry.ASM-WindowsDefault.json") )
    v7 = 1;
  else
LABEL_11:
    v7 = 0;
  if ( (v4 & 4) != 0 )
  {
    v4 &= ~4u;
    std::wstring::_Tidy_deallocate_only((__int64)v12);
  }
  if ( (v4 & 2) != 0 )
    std::wstring::_Tidy_deallocate_only((__int64)v13);
  std::wstring::_Tidy_deallocate_only((__int64)v11);
  if ( v7 )
  {
    FullFilePath = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v11);
    if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
      FullFilePath = *(const WCHAR **)FullFilePath;
    if ( !DeleteFileW(FullFilePath) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x410,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v9);
    std::wstring::_Tidy_deallocate_only((__int64)v11);
  }
  return 1;
}
