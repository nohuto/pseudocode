/*
 * XREFs of ?_MakeVoidToUnitFunc@details@Concurrency@@YA?AV?$function@$$A6AEXZ@std@@AEBV?$function@$$A6AXXZ@4@@Z @ 0x180134F8C
 * Callers:
 *     ?_Perform@?$_Init_func_transformer@X@Concurrency@@SA?AV?$function@$$A6AEXZ@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1801354F0 (-_Perform@-$_Init_func_transformer@X@Concurrency@@SA-AV-$function@$$A6AEXZ@std@@V-$function@$$A6.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001535C (-_Xbad_alloc@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?_Tidy@?$_Func_class@EV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@IEAAXXZ @ 0x18003B348 (-_Tidy@-$_Func_class@EV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U_.c)
 *     ??0?$function@$$A6AXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@std@@QEAA@AEBV01@@Z @ 0x1800C8B60 (--0-$function@$$A6AXV-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@s.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_e0b623a606acfd10554dbddbb0c1a7da__0__std::allocator_std::_Func_class_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_e0b623a606acfd10554dbddbb0c1a7da__0__std::allocator_std::_Func_class_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_ @ 0x18012BFAC (std--_Func_impl_std--_Callable_obj__lambda_e0b623a606acfd10554dbddbb0c1a7da__0__std_ea_18012BFAC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Concurrency::details::_MakeVoidToUnitFunc(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rdx
  _BYTE v6[32]; // [rsp+40h] [rbp-38h] BYREF

  std::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>::function<void (wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>)>((__int64)v6);
  *(_QWORD *)(a1 + 24) = 0LL;
  v2 = operator new(0x30uLL);
  if ( !v2 )
    std::_Xbad_alloc();
  *(_QWORD *)(a1 + 24) = std::_Func_impl_std::_Callable_obj__lambda_e0b623a606acfd10554dbddbb0c1a7da__0__std::allocator_std::_Func_class_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Func_impl_std::_Callable_obj__lambda_e0b623a606acfd10554dbddbb0c1a7da__0__std::allocator_std::_Func_class_unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_(v2);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v6,
    v3);
  std::_Func_class<unsigned char,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Tidy(
    (__int64)v6,
    v4);
  return a1;
}
