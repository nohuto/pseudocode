/*
 * XREFs of _lambda_2d379c92ac0de807ed37b5517ab2db16_::operator() @ 0x18027FB64
 * Callers:
 *     std::_Func_impl_std::_Callable_obj__lambda_2d379c92ac0de807ed37b5517ab2db16__0__std::allocator_std::_Func_class_bool_unsigned_short_const_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____bool_unsigned_short_const_____ptr64_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180284300 (std--_Func_impl_std--_Callable_obj__lambda_2d379c92ac0de807ed37b5517ab2db16__0__std_ea_180284300.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x18005CB70 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 *     ??$make_pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@YA?AU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@0@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18010E7B8 (--$make_pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@@std@@YA-AU-$pair.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_2d379c92ac0de807ed37b5517ab2db16_::operator()(void ***a1, void **a2)
{
  void **v4; // rbx
  void **v5; // rdi
  void *v7[4]; // [rsp+28h] [rbp-A0h] BYREF
  void *v8[5]; // [rsp+48h] [rbp-80h] BYREF
  void *v9[4]; // [rsp+70h] [rbp-58h] BYREF
  void *v10; // [rsp+90h] [rbp-38h] BYREF

  if ( a2 )
  {
    std::wstring::wstring(v8, (void **)&pszDefault);
    std::wstring::wstring(v7, a2);
    v4 = (void **)std::make_pair<std::wstring,std::wstring>(v9, v7, v8);
    v5 = *a1;
    std::wstring::assign(v5, v4);
    std::wstring::assign(v5 + 4, v4 + 4);
    std::wstring::_Tidy(&v10, 1, 0LL);
    std::wstring::_Tidy(v9, 1, 0LL);
    std::wstring::_Tidy(v7, 1, 0LL);
    std::wstring::_Tidy(v8, 1, 0LL);
  }
  return 0;
}
