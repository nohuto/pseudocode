/*
 * XREFs of ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@2@PEAX@Z @ 0x180415BF0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801AB774 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1801AB928 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$?0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@?$_Callable_base@V_lambda_403c81a3e00c57f72d615096c96d3dac_@@$0A@@std@@QEAA@$$QEAV_lambda_403c81a3e00c57f72d615096c96d3dac_@@@Z @ 0x18040B5B0 (--$-0V_lambda_403c81a3e00c57f72d615096c96d3dac_@@@-$_Callable_base@V_lambda_403c81a3e00c57f72d61.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Move(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx

  v2 = a2;
  if ( !a2 )
  {
    v2 = operator new(0x40uLL);
    if ( !v2 )
      std::_Xbad_alloc();
  }
  if ( v2 )
  {
    *v2 = &std::_Func_impl<std::_Callable_obj<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
    std::_Callable_base<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>::_Callable_base<_lambda_403c81a3e00c57f72d615096c96d3dac_,0>(
      v2 + 1,
      (_QWORD *)(a1 + 8));
  }
  return v2;
}
