/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800DC600
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0___ @ 0x1800D51CC (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_29ac.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     _lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_ @ 0x1800E0A1C (_lambda_29acf63ccb9c30523f709ffe84d4e4e0_--_lambda_29acf63ccb9c30523f709ffe84d4e4e0_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180278CC8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_TaskInitWithFunctor_wil::cloud_store_save_result__lambda_29acf63ccb9c30523f709ffe84d4e4e0___(
        _QWORD *a1,
        __int64 a2)
{
  char *v4; // rbx

  *(_BYTE *)(*a1 + 20LL) = 0;
  *(_BYTE *)(*a1 + 22LL) = 0;
  v4 = (char *)operator new(0xB8uLL);
  if ( v4 )
  {
    *(_QWORD *)v4 = off_1802D1728;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v4 + 24,
      a1);
    v4[16] = 1;
    *((_QWORD *)v4 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_29acf63ccb9c30523f709ffe84d4e4e0_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *(_QWORD *)v4 = off_1802AC2D0;
    lambda_29acf63ccb9c30523f709ffe84d4e4e0_::_lambda_29acf63ccb9c30523f709ffe84d4e4e0_(v4 + 40, a2);
  }
  else
  {
    v4 = 0LL;
  }
  return Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, v4, 0LL);
}
