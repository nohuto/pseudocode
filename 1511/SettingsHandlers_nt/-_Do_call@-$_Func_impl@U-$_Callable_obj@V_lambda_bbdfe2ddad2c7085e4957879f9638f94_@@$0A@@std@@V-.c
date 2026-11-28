/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_bbdfe2ddad2c7085e4957879f9638f94_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUISearchJob@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@JPEAUISearchJob@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAJ$$QEAPEAUISearchJob@@@Z @ 0x180233920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_bbdfe2ddad2c7085e4957879f9638f94_,0>,std::allocator<std::_Func_class<long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,ISearchJob *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        struct ISearchJob *a2)
{
  return CUpdateSearcher::SearchCallback(*(RTL_SRWLOCK **)(a1 + 8), a2);
}
