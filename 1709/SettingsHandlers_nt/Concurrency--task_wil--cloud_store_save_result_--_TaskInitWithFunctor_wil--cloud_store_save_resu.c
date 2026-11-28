/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C7350
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38___ @ 0x1800C5B5C (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_2621.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     _lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_ @ 0x1800C8878 (_lambda_26216c96e6fb4d30fb51c21f81bf4f38_--_lambda_26216c96e6fb4d30fb51c21f81bf4f38_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_26216c96e6fb4d30fb51c21f81bf4f38___(
        _QWORD *a1,
        __int64 a2)
{
  char *v4; // rbx

  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v4 = (char *)operator new(0xB8uLL);
  if ( v4 )
  {
    *(_QWORD *)v4 = off_1802857F0;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v4 + 24,
      a1);
    v4[16] = 1;
    *((_QWORD *)v4 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_26216c96e6fb4d30fb51c21f81bf4f38_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *(_QWORD *)v4 = off_180262738;
    lambda_26216c96e6fb4d30fb51c21f81bf4f38_::_lambda_26216c96e6fb4d30fb51c21f81bf4f38_(v4 + 40, a2);
  }
  else
  {
    v4 = 0LL;
  }
  return Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v4, 0LL);
}
