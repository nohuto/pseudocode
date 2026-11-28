/*
 * XREFs of _lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_::operator() @ 0x1800803E4
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800815C0 (-_Do_call@-$_Func_impl@V_lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180052860 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819C8 (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall lambda_c94c0b2d8b3268a55659d6b2bbbebbf1_::operator()(__int64 a1, __int64 a2)
{
  _QWORD *FileName; // rax
  char v4; // bl
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  char v7; // di
  __int64 FullFilePath; // rax
  const char *v9; // r9
  _QWORD v11[4]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v12[4]; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+70h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  FileName = (_QWORD *)CAutoFindFile::getFileName(a2, v11);
  v4 = 1;
  if ( FileName[3] >= 8uLL )
    FileName = (_QWORD *)*FileName;
  if ( !(unsigned int)_o__wcsicmp(FileName) )
    goto LABEL_11;
  v5 = (_QWORD *)CAutoFindFile::getFileName(a2, v13);
  v4 = 3;
  if ( v5[3] >= 8uLL )
    v5 = (_QWORD *)*v5;
  if ( !(unsigned int)_o__wcsicmp(v5) )
    goto LABEL_11;
  v6 = (_QWORD *)CAutoFindFile::getFileName(a2, v12);
  v4 = 7;
  if ( v6[3] >= 8uLL )
    v6 = (_QWORD *)*v6;
  if ( (unsigned int)_o__wcsicmp(v6) )
    v7 = 1;
  else
LABEL_11:
    v7 = 0;
  if ( (v4 & 4) != 0 )
  {
    v4 &= ~4u;
    std::wstring::_Tidy(v12, 1, 0LL);
  }
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    std::wstring::_Tidy(v13, 1, 0LL);
  }
  if ( (v4 & 1) != 0 )
    std::wstring::_Tidy(v11, 1, 0LL);
  if ( v7 )
  {
    FullFilePath = CAutoFindFile::getFullFilePath(a2, v11);
    if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    if ( !DeleteFileW((LPCWSTR)FullFilePath) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x383,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
        v9);
    std::wstring::_Tidy(v11, 1, 0LL);
  }
  return 1;
}
