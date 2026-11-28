/*
 * XREFs of Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_0e7e258dc9a7325498881c2ba1512d20__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_0e7e258dc9a7325498881c2ba1512d20__Concurrency::details::_TypeSelectorNoAsync_ @ 0x1802133D8
 * Callers:
 *     Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_0e7e258dc9a7325498881c2ba1512d20___ @ 0x1801F37F4 (Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_0e7e.c)
 * Callees:
 *     _lambda_0e7e258dc9a7325498881c2ba1512d20_::_lambda_0e7e258dc9a7325498881c2ba1512d20_ @ 0x180212D24 (_lambda_0e7e258dc9a7325498881c2ba1512d20_--_lambda_0e7e258dc9a7325498881c2ba1512d20_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180278CC8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task_wil::cloud_store_save_result_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_0e7e258dc9a7325498881c2ba1512d20__Concurrency::details::_TypeSelectorNoAsync_::_InitialTaskHandle_wil::cloud_store_save_result__lambda_0e7e258dc9a7325498881c2ba1512d20__Concurrency::details::_TypeSelectorNoAsync_(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)a1 = off_1802D1728;
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    a1 + 24,
    a2);
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_0e7e258dc9a7325498881c2ba1512d20_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)a1 = off_1802D1740;
  lambda_0e7e258dc9a7325498881c2ba1512d20_::_lambda_0e7e258dc9a7325498881c2ba1512d20_(a1 + 40, a3);
  return a1;
}
