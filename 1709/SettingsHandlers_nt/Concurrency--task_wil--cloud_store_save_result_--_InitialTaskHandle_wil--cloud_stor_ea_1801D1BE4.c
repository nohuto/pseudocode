/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1801D1BE4
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_d5c61f338ed90b8f1c81a470ba1e7c85___ @ 0x1801C7560 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_d5c6.c)
 * Callees:
 *     _lambda_d5c61f338ed90b8f1c81a470ba1e7c85_::_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_ @ 0x1801D16F4 (_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_--_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_d5c61f338ed90b8f1c81a470ba1e7c85__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)a1 = off_1802857F0;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 24,
    a2);
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1802857C0;
  lambda_d5c61f338ed90b8f1c81a470ba1e7c85_::_lambda_d5c61f338ed90b8f1c81a470ba1e7c85_(a1 + 40, a3);
  return a1;
}
