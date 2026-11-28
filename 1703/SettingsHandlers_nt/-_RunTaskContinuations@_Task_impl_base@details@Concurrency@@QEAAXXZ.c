/*
 * XREFs of ?_RunTaskContinuations@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800ED440
 * Callers:
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@QEAAXVcloud_store_save_result@wil@@@Z @ 0x1800EB2F0 (-_FinalizeAndRunContinuations@-$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@Q.c)
 *     std::_Func_impl_std::_Callable_obj__lambda_d6e540f62046528b4ad1a8ff87675e0e__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180107840 (std--_Func_impl_std--_Callable_obj__lambda_d6e540f62046528b4ad1a8ff87675e0e__0__std_ea_180107840.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@E@details@Concurrency@@QEAAXE@Z @ 0x180107AEC (-_FinalizeAndRunContinuations@-$_Task_impl@E@details@Concurrency@@QEAAXE@Z.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55dea07d__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801A22B4 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_48496eead70a3eb5395908cb55_ea_1801A22B4.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x18021ACCC (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettings@Input@D.c)
 *     ?_FinalizeAndRunContinuations@?$_Task_impl@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@details@Concurrency@@QEAAXV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x18021AD90 (-_FinalizeAndRunContinuations@-$_Task_impl@V-$cloud_store_data@URadialControllerSettingsCache@In.c)
 * Callees:
 *     ?_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@Z @ 0x1800ED368 (-_RunContinuation@_Task_impl_base@details@Concurrency@@QEAAXPEAU_ContinuationTaskHandleBase@23@@.c)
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
