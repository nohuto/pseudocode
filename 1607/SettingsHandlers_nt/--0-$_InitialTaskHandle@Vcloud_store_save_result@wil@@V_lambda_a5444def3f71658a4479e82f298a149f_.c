/*
 * XREFs of ??0?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_a5444def3f71658a4479e82f298a149f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@AEBV_lambda_a5444def3f71658a4479e82f298a149f_@@@Z @ 0x1802637C8
 * Callers:
 *     ??$?0V_lambda_a5444def3f71658a4479e82f298a149f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@1@@Z @ 0x1802451B8 (--$-0V_lambda_a5444def3f71658a4479e82f298a149f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 * Callees:
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180110614 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f__0 @ 0x180262EC0 (_lambda_a5444def3f71658a4479e82f298a149f_--_lambda_a5444def3f71658a4479e82f298a149f__0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_a5444def3f71658a4479e82f298a149f_,Concurrency::details::_TypeSelectorNoAsync>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_a5444def3f71658a4479e82f298a149f_,Concurrency::details::_TypeSelectorNoAsync>(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  *(_QWORD *)a1 = &Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_a5444def3f71658a4479e82f298a149f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>::`vftable';
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    (_QWORD *)(a1 + 24),
    a2);
  *(_QWORD *)(a1 + 8) = pplx::details::_UnrealizedChore::_InvokeBridge<Concurrency::details::_PPLTaskHandle<wil::cloud_store_save_result,Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_a5444def3f71658a4479e82f298a149f_,Concurrency::details::_TypeSelectorNoAsync>,pplx::details::_UnrealizedChore>>;
  *(_BYTE *)(a1 + 16) = 1;
  *(_QWORD *)a1 = &Concurrency::task<wil::cloud_store_save_result>::_InitialTaskHandle<wil::cloud_store_save_result,_lambda_a5444def3f71658a4479e82f298a149f_,Concurrency::details::_TypeSelectorNoAsync>::`vftable';
  lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f__0((_QWORD *)(a1 + 40), a3);
  return a1;
}
