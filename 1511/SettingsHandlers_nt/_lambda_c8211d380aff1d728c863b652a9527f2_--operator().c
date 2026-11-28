/*
 * XREFs of _lambda_c8211d380aff1d728c863b652a9527f2_::operator() @ 0x180268168
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_c8211d380aff1d728c863b652a9527f2_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEBGU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@_NPEBGU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAA_N$$QEAPEBG@Z @ 0x18026C2E0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_c8211d380aff1d728c863b652a9527f2_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18008944C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18008C34C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18011961C (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AU-$pair.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x180229484 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_c8211d380aff1d728c863b652a9527f2_::operator()(_QWORD **a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rdi
  _QWORD v6[4]; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD v7[5]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v8[8]; // [rsp+70h] [rbp-58h] BYREF

  if ( a2 )
  {
    std::wstring::wstring((__int64)v7);
    std::wstring::wstring((__int64)v6);
    v3 = (_QWORD *)std::make_pair<std::wstring,std::wstring>((__int64)v8, (__int64)v6, (__int64)v7);
    v4 = *a1;
    std::wstring::operator=(v4, v3);
    std::wstring::operator=(v4 + 4, v3 + 4);
    std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v8);
    std::wstring::_Tidy(v6, 1, 0LL);
    std::wstring::_Tidy(v7, 1, 0LL);
  }
  return 0;
}
