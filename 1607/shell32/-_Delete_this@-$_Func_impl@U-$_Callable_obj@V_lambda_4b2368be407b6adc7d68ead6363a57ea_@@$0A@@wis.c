/*
 * XREFs of ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_4b2368be407b6adc7d68ead6363a57ea_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@EEAAX_N@Z @ 0x1800413A0
 * Callers:
 *     ?_Tidy@?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180041048 (-_Tidy@-$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 * Callees:
 *     ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_e68200f2211e6d8b4643dae034482ef4_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@UEAAPEAXI@Z @ 0x180041360 (--_G-$_Func_impl@U-$_Callable_obj@V_lambda_e68200f2211e6d8b4643dae034482ef4_@@$0A@@wistd@@V-$fun.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b2368be407b6adc7d68ead6363a57ea_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        _QWORD *a1,
        char a2)
{
  _QWORD *(__fastcall *v3)(_QWORD *, char); // rax
  _QWORD *result; // rax

  v3 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*a1 + 32LL);
  if ( v3 == wistd::_Func_impl<wistd::_Callable_obj<_lambda_e68200f2211e6d8b4643dae034482ef4_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor' )
    result = wistd::_Func_impl<wistd::_Callable_obj<_lambda_e68200f2211e6d8b4643dae034482ef4_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor'(
               a1,
               0);
  else
    result = v3(a1, 0);
  if ( a2 )
    __fastfail(7u);
  return result;
}
