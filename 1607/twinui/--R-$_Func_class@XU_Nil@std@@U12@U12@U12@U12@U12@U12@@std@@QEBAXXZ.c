/*
 * XREFs of ??R?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@QEBAXXZ @ 0x1803C3AEC
 * Callers:
 *     _lambda_1049dedf8d9cd9c9324824426e06499d_::operator() @ 0x1803C347C (_lambda_1049dedf8d9cd9c9324824426e06499d_--operator().c)
 *     ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x1803CC560 (-_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z.c)
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V?$allocator@V?$_Func_class@EU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@EU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAEXZ @ 0x1803CD900 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_e0b623a606acfd10554dbddbb0c1a7da_@@$0A@@std@@V-.c)
 *     Concurrency::details::_ScheduleFuncWithAutoInline @ 0x1803D0A6C (Concurrency--details--_ScheduleFuncWithAutoInline.c)
 *     _lambda_4a49b47fbf2bbf96e00ec6e2b975a115_::operator() @ 0x18059D5C0 (_lambda_4a49b47fbf2bbf96e00ec6e2b975a115_--operator().c)
 * Callees:
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x1801AB950 (-_Xbad_function_call@std@@YAXXZ.c)
 */

__int64 __fastcall std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
        __int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !v1 )
    std::_Xbad_function_call();
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}
