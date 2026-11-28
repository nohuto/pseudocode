/*
 * XREFs of _lambda_2d379c92ac0de807ed37b5517ab2db16_::operator() @ 0x1802D4210
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2d379c92ac0de807ed37b5517ab2db16_@@$0A@@std@@V?$allocator@V?$_Func_class@_NPEBGU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@_NPEBGU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAA_N$$QEAPEBG@Z @ 0x1802D8670 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_2d379c92ac0de807ed37b5517ab2db16_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x180126438 (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AU-$pair.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1802743D4 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x18029C590 (--1-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_2d379c92ac0de807ed37b5517ab2db16_::operator()(_QWORD **a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rdi
  _QWORD v7[4]; // [rsp+28h] [rbp-A0h] BYREF
  _QWORD v8[5]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v9[8]; // [rsp+70h] [rbp-58h] BYREF

  if ( a2 )
  {
    std::wstring::wstring((__int64)v8, (__int64)&PreviousValue);
    std::wstring::wstring((__int64)v7, a2);
    v4 = (_QWORD *)std::make_pair<std::wstring,std::wstring>((__int64)v9, (__int64)v7, (__int64)v8);
    v5 = *a1;
    std::wstring::assign(v5, v4);
    std::wstring::assign(v5 + 4, v4 + 4);
    std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(v9);
    std::wstring::_Tidy(v7, 1, 0LL);
    std::wstring::_Tidy(v8, 1, 0LL);
  }
  return 0;
}
