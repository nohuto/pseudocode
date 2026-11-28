/*
 * XREFs of ??$_MakeTToUnitFunc@E@details@Concurrency@@YA?AV?$function@$$A6AEE@Z@std@@AEBV?$function@$$A6AXE@Z@3@@Z @ 0x1800FE914
 * Callers:
 *     ?_Perform@?$_Continuation_func_transformer@EX@Concurrency@@SA?AV?$function@$$A6AEE@Z@std@@V?$function@$$A6AXE@Z@4@@Z @ 0x18010A540 (-_Perform@-$_Continuation_func_transformer@EX@Concurrency@@SA-AV-$function@$$A6AEE@Z@std@@V-$fun.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x1800FF894 (std--_Func_impl_std--_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std_ea_1800FF894.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800FFA28 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18010B308 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Concurrency::details::_MakeTToUnitFunc<unsigned char>(__int64 a1, __int64 a2)
{
  void *v3; // rax
  _BYTE v5[32]; // [rsp+48h] [rbp-30h] BYREF

  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>(
    v5,
    a2);
  *(_QWORD *)(a1 + 24) = 0LL;
  v3 = operator new(0x30uLL);
  if ( !v3 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_dec50a128f4222094e70923b5b68133b__0__std::allocator_std::_Func_class_unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(
                           v3,
                           v5);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v5);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(v5);
  return a1;
}
