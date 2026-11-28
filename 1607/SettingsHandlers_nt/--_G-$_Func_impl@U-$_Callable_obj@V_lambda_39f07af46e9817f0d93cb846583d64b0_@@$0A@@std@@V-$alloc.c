/*
 * XREFs of ??_G?$_Func_impl@U?$_Callable_obj@V_lambda_39f07af46e9817f0d93cb846583d64b0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUISearchJob@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@JPEAUISearchJob@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAPEAXI@Z @ 0x1802A4C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_39f07af46e9817f0d93cb846583d64b0_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`scalar deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Func_base<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
