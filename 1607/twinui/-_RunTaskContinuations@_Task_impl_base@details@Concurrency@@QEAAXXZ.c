/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1803D0A2C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_763529b0c7473cbc215a52d189ac9b18_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1803CD850 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_763529b0c7473cbc215a52d189ac9b18_@@$0A@@std@@V-.c)
 *     ?_Init@?$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@E@Concurrency@@QEBAXU_TypeSelectorNoAsync@details@3@@Z @ 0x1803CEBB0 (-_Init@-$_InitialTaskHandle@XV_lambda_7770eaa4db02282d7c20dd61c9e4e141_@@U_TypeSelectorNoAsync@d.c)
 * Callees:
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1803D094C (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
 */

void __fastcall Concurrency::details::_Task_impl_base::_RunTaskContinuations(
        Concurrency::details::_Task_impl_base *this)
{
  __int64 v1; // rdx
  __int64 v3; // rbx

  v1 = *((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v1 )
  {
    do
    {
      v3 = *(_QWORD *)(v1 + 24);
      Concurrency::details::_Task_impl_base::_RunContinuation(
        this,
        (struct Concurrency::details::_ContinuationTaskHandleBase *)v1);
      v1 = v3;
    }
    while ( v3 );
  }
}
