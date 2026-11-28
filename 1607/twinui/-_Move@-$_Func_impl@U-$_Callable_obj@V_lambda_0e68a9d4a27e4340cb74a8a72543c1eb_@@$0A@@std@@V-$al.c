/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@2@PEAX@Z @ 0x180415B90
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$?0V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@@?$_Callable_base@V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@$0A@@std@@QEAA@$$QEAV_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@@Z @ 0x18040B4D8 (--$-0V_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_@@@-$_Callable_base@V_lambda_0e68a9d4a27e4340cb74.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x48uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    std::_Callable_base<_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_,0>::_Callable_base<_lambda_0e68a9d4a27e4340cb74a8a72543c1eb_,0>(
      v2 + 1,
      (_QWORD *)(a1 + 8));
  }
  return v2;
}
