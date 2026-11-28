/*
 * XREFs of _lambda_b793d2f1987701932bc35f9a57838525_::operator() @ 0x1800BE4F0
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_aeb367b3c800da177e4b4213a8bb86d2_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x1800BF650 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_aeb367b3c800da177e4b4213a8bb86d2_@@$0A@@std@@V-.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000D914 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800594D4 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall lambda_b793d2f1987701932bc35f9a57838525_::operator()(_QWORD *a1, unsigned __int16 *a2)
{
  void **v3; // rdx
  void **v4; // rdx
  void *v6[4]; // [rsp+30h] [rbp-41h] BYREF
  void *v7[4]; // [rsp+50h] [rbp-21h] BYREF
  void *v8[4]; // [rsp+70h] [rbp-1h] BYREF
  void *Src[4]; // [rsp+90h] [rbp+1Fh] BYREF

  CAutoFindFile::getFullFilePath(a2, (__int64)v6);
  std::wstring::substr(v6, v7, *(_QWORD *)(*a1 + 24LL) + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v7;
  if ( v7[3] >= (void *)8 )
    v3 = (void **)v7[0];
  std::wstring::wstring(Src, v3);
  v4 = v6;
  if ( v6[3] >= (void *)8 )
    v4 = (void **)v6[0];
  std::wstring::wstring(v8, v4);
  (*(void (__fastcall **)(_QWORD, _QWORD, void **, void **, __int64))(*(_QWORD *)*a1 + 24LL))(
    *a1,
    *(_QWORD *)(a1[1] + 8LL),
    v8,
    Src,
    -2LL);
  std::wstring::_Tidy(v8, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy(v7, 1, 0LL);
  std::wstring::_Tidy(v6, 1, 0LL);
  return 1;
}
