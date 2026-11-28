/*
 * XREFs of ??$_TaskInitWithFunctor@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@AEAAXAEBV_lambda_edf0f563334cb2f96c743ded25f1f789_@@@Z @ 0x18025CDB8
 * Callers:
 *     ??$?0V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@?$task@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Concurrency@@QEAA@V_lambda_edf0f563334cb2f96c743ded25f1f789_@@AEBVtask_options@1@@Z @ 0x180245440 (--$-0V_lambda_edf0f563334cb2f96c743ded25f1f789_@@@-$task@V-$cloud_store_data@URadialControllerSe.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180110614 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_ @ 0x180262F70 (_lambda_edf0f563334cb2f96c743ded25f1f789_--_lambda_edf0f563334cb2f96c743ded25f1f789_.c)
 */

void __fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_TaskInitWithFunctor<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_edf0f563334cb2f96c743ded25f1f789_>(
        __int64 *a1)
{
  _QWORD *v2; // rbx

  *(_BYTE *)(*a1 + 20) = 0;
  *(_BYTE *)(*a1 + 22) = 0;
  v2 = operator new(0x188uLL);
  if ( v2 )
  {
    *v2 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_edf0f563334cb2f96c743ded25f1f789_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
    std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
      v2 + 3,
      a1);
    *((_BYTE *)v2 + 16) = 1;
    v2[1] = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_edf0f563334cb2f96c743ded25f1f789_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
    *v2 = &Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,_lambda_edf0f563334cb2f96c743ded25f1f789_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
    lambda_edf0f563334cb2f96c743ded25f1f789_::_lambda_edf0f563334cb2f96c743ded25f1f789_(v2 + 5);
  }
  else
  {
    v2 = 0LL;
  }
  Concurrency::details::_Task_impl_base::_ScheduleTask(*a1, (__int64)v2, 0);
}
