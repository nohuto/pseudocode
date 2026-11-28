/*
 * XREFs of _lambda_bde7f66da787af644b06ac5dae7e6eac_::operator() @ 0x1800A8D74
 * Callers:
 *     ?_Do_call@?$_Func_impl@V_lambda_bde7f66da787af644b06ac5dae7e6eac_@@V?$allocator@H@std@@_NAEBVCAutoFindFile@@@std@@EEAA_NAEBVCAutoFindFile@@@Z @ 0x1800AA150 (-_Do_call@-$_Func_impl@V_lambda_bde7f66da787af644b06ac5dae7e6eac_@@V-$allocator@H@std@@_NAEBVCAu.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18002E4A0 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800819F4 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A8EA4 (-AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_bde7f66da787af644b06ac5dae7e6eac_::operator()(_QWORD **a1, __int64 a2)
{
  char *v3; // rdx
  char *v4; // rdx
  __int64 v5; // rcx
  _QWORD v7[4]; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v8[4]; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v9[4]; // [rsp+70h] [rbp+Fh] BYREF
  _QWORD v10[4]; // [rsp+90h] [rbp+2Fh] BYREF

  CAutoFindFile::getFullFilePath(a2, v7);
  std::wstring::substr(v7, (__int64)v8, (*a1)[2] + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = (char *)v8;
  if ( v8[3] >= 8uLL )
    v3 = (char *)v8[0];
  std::wstring::wstring((char *)v10, v3);
  v4 = (char *)v7;
  if ( v7[3] >= 8uLL )
    v4 = (char *)v7[0];
  std::wstring::wstring((char *)v9, v4);
  Microsoft::Diagnostics::CWERLoggerBase::AddFileToReport(v5, *a1[1], v9, v10, -2LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  return 1;
}
