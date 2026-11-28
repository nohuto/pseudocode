/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2af8852b6d1d5111bded634e78971745_@@$0A@@std@@V?$allocator@V?$_Func_class@XV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@XV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAX$$QEAV?$task@X@Concurrency@@@Z @ 0x180112300
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_2af8852b6d1d5111bded634e78971745_::operator() @ 0x180109264 (_lambda_2af8852b6d1d5111bded634e78971745_--operator().c)
 */

void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_2af8852b6d1d5111bded634e78971745_,0>,std::allocator<std::_Func_class<void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  if ( &v4 != (__int128 *)a2 )
  {
    v2 = a2[1];
    a2[1] = 0LL;
    *((_QWORD *)&v4 + 1) = v2;
    v3 = *a2;
    *a2 = 0LL;
    *(_QWORD *)&v4 = v3;
  }
  lambda_2af8852b6d1d5111bded634e78971745_::operator()((__int64 *)(a1 + 8), &v4);
}
