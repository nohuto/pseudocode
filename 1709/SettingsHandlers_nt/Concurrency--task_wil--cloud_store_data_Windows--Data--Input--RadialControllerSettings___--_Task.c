/*
 * XREFs of Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x1801CE754
 * Callers:
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e___ @ 0x1801C70A4 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings___--task_.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     _lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_ @ 0x1801D15E8 (_lambda_6be080b0e395af4385c662d3983bf271_--_lambda_6be080b0e395af4385c662d3983bf271_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_TaskInitWithFunctor_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_53e19a87b892bb9f00d246cf0b834e8e___(
        __int64 *a1,
        __int64 a2)
{
  char *v4; // rbx

  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v4 = (char *)operator new(0x90uLL);
  if ( v4 )
  {
    *(_QWORD *)v4 = off_1802857F0;
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v4 + 24,
      a1);
    v4[16] = 1;
    *((_QWORD *)v4 + 1) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,_lambda_53e19a87b892bb9f00d246cf0b834e8e_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *(_QWORD *)v4 = off_1802857D0;
    lambda_6be080b0e395af4385c662d3983bf271_::_lambda_6be080b0e395af4385c662d3983bf271_(v4 + 40, a2);
  }
  else
  {
    v4 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, (__int64)v4, 0);
}
