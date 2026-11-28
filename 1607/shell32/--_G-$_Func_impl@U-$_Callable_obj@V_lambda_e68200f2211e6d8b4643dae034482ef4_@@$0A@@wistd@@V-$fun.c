/*
 * XREFs of ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_e68200f2211e6d8b4643dae034482ef4_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@UEAAPEAXI@Z @ 0x180041360
 * Callers:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_4b2368be407b6adc7d68ead6363a57ea_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@EEAAX_N@Z @ 0x1800413A0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_4b2368be407b6adc7d68ead6363a57ea_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_e68200f2211e6d8b4643dae034482ef4_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@EEAAX_N@Z @ 0x1800413E0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_e68200f2211e6d8b4643dae034482ef4_@@$0A@@wis.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_e68200f2211e6d8b4643dae034482ef4_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::_Func_base<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(a1);
  return a1;
}
