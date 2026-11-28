/*
 * XREFs of _lambda_bde7f66da787af644b06ac5dae7e6eac_::operator() @ 0x1800F4010
 * Callers:
 *     std::_Func_impl__lambda_bde7f66da787af644b06ac5dae7e6eac__std::allocator_int__bool_CAutoFindFile_const_&___ptr64_::_Do_call @ 0x1800F5000 (std--_Func_impl__lambda_bde7f66da787af644b06ac5dae7e6eac__std--allocator_int__bool__ea_1800F5000.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180047140 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18005B834 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800F4124 (-AddFileToReport@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXPEAXAEBV-$basic_string@GU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_bde7f66da787af644b06ac5dae7e6eac_::operator()(_QWORD **a1, __int64 a2)
{
  void **v3; // rdx
  void **v4; // rdx
  __int64 v5; // rcx
  void *v7[4]; // [rsp+30h] [rbp-31h] BYREF
  void *v8[4]; // [rsp+50h] [rbp-11h] BYREF
  const void *v9[4]; // [rsp+70h] [rbp+Fh] BYREF
  const void *Src[4]; // [rsp+90h] [rbp+2Fh] BYREF

  CAutoFindFile::getFullFilePath(a2, v7);
  std::wstring::substr(v7, v8, (*a1)[2] + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v8;
  if ( v8[3] >= (void *)8 )
    v3 = (void **)v8[0];
  std::wstring::wstring(Src, v3);
  v4 = v7;
  if ( v7[3] >= (void *)8 )
    v4 = (void **)v7[0];
  std::wstring::wstring(v9, v4);
  Microsoft::Diagnostics::CWERLoggerBase::AddFileToReport(v5, *a1[1], v9, Src, -2LL);
  std::wstring::_Tidy_deallocate_only((__int64)v9);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)v8);
  std::wstring::_Tidy_deallocate_only((__int64)v7);
  return 1;
}
