/*
 * XREFs of ?_Tidy@?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x180041048
 * Callers:
 *     _CThumbnailAdornerFactory::_BuildAttributeAdorner_::_5_::_unnamed_type_iconMap_::__unnamed_type_iconMap_ @ 0x180041020 (_CThumbnailAdornerFactory--_BuildAttributeAdorner_--_5_--_unnamed_type_iconMap_--__unnamed_type_.c)
 * Callees:
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_4b2368be407b6adc7d68ead6363a57ea_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@EEAAX_N@Z @ 0x1800413A0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_4b2368be407b6adc7d68ead6363a57ea_@@$0A@@wis.c)
 *     ?_Delete_this@?$_Func_impl@U?$_Callable_obj@V_lambda_e68200f2211e6d8b4643dae034482ef4_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@W4SHSTOCKICONID@@U_Nil@wistd@@U23@U23@U23@U23@U23@U23@@wistd@@@details@2@W4SHSTOCKICONID@@U_Nil@2@U62@U62@U62@U62@U62@U62@@wistd@@EEAAX_N@Z @ 0x1800413E0 (-_Delete_this@-$_Func_impl@U-$_Callable_obj@V_lambda_e68200f2211e6d8b4643dae034482ef4_@@$0A@@wis.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rcx
  void (__fastcall *v4)(__int64, __int64); // rax

  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL);
    if ( (char *)v4 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_e68200f2211e6d8b4643dae034482ef4_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
    {
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_e68200f2211e6d8b4643dae034482ef4_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    }
    else if ( (char *)v4 == (char *)wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b2368be407b6adc7d68ead6363a57ea_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this )
    {
      wistd::_Func_impl<wistd::_Callable_obj<_lambda_4b2368be407b6adc7d68ead6363a57ea_,0>,wistd::details::function_allocator<wistd::_Func_class<enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,enum SHSTOCKICONID,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Delete_this(
        v3,
        a2);
    }
    else
    {
      v4(v3, a2);
    }
    *(_QWORD *)(a1 + 96) = 0LL;
  }
}
