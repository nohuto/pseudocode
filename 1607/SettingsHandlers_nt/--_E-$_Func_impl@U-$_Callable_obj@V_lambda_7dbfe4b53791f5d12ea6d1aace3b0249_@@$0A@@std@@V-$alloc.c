/*
 * XREFs of ??_E?$_Func_impl@U?$_Callable_obj@V_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAPEAXI@Z @ 0x1801123E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAA@XZ @ 0x180110CD0 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_@@$0A@@std@@V-$alloca.c)
 */

_QWORD *__fastcall std::_Func_impl<std::_Callable_obj<_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  std::_Func_impl<std::_Callable_obj<_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::~_Func_impl<std::_Callable_obj<_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_,0>,std::allocator<std::_Func_class<unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,unsigned char,Concurrency::task<void>,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
