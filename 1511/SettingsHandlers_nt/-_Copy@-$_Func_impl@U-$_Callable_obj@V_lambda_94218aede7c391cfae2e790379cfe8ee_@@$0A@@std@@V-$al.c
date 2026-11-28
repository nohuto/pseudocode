/*
 * XREFs of ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_94218aede7c391cfae2e790379cfe8ee_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUISearchJob@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@JPEAUISearchJob@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAV?$_Func_base@JPEAUISearchJob@@U_Nil@std@@U23@U23@U23@U23@U23@@2@PEAX@Z @ 0x180233930
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18000D94C (-_Xbad_alloc@std@@YAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_94218aede7c391cfae2e790379cfe8ee_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( !a2 )
  {
    a2 = operator new(0x10uLL);
    if ( !a2 )
      std::_Xbad_alloc();
  }
  *a2 = &std::_Func_impl<std::_Callable_obj<_lambda_94218aede7c391cfae2e790379cfe8ee_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  return a2;
}
