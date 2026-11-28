/*
 * XREFs of _lambda_a5444def3f71658a4479e82f298a149f_::__lambda_a5444def3f71658a4479e82f298a149f_ @ 0x18026646C
 * Callers:
 *     ??$?0V_lambda_a5444def3f71658a4479e82f298a149f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@1@@Z @ 0x1802451B8 (--$-0V_lambda_a5444def3f71658a4479e82f298a149f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_a5444def3f71658a4479e82f298a149f____::_1_::dtor$0 @ 0x1802452E9 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_a54.c)
 *     ??$create_task@V_lambda_a5444def3f71658a4479e82f298a149f_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@0@@Z @ 0x18025DA3C (--$create_task@V_lambda_a5444def3f71658a4479e82f298a149f_@@@Concurrency@@YA-AV-$task@Vcloud_stor.c)
 *     _Concurrency::create_task__lambda_a5444def3f71658a4479e82f298a149f____::_1_::dtor$0 @ 0x18025DAC6 (_Concurrency--create_task__lambda_a5444def3f71658a4479e82f298a149f____--_1_--dtor$0.c)
 *     ??1?$_Callable_base@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@QEAA@XZ @ 0x180266878 (--1-$_Callable_base@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@QEAA@XZ.c)
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA@XZ @ 0x180266988 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V-$alloca.c)
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_a5444def3f71658a4479e82f298a149f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x180266AB4 (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_a5444def3f71658a4479e82f298a149f_.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_a5444def3f71658a4479e82f298a149f__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy_::_1_::dtor$4 @ 0x180270627 (_std--_Func_impl_std--_Callable_obj__lambda_a5444def3f71658a4479e82f298a149f__0__st_ea_180270627.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_a5444def3f71658a4479e82f298a149f__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move_::_1_::dtor$4 @ 0x1802735A7 (_std--_Func_impl_std--_Callable_obj__lambda_a5444def3f71658a4479e82f298a149f__0__st_ea_1802735A7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267598 (--1-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1Save@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x180268174 (--1Save@cloud_store_telemetry@details@wil@@QEAA@XZ.c)
 */

void __fastcall lambda_a5444def3f71658a4479e82f298a149f_::__lambda_a5444def3f71658a4479e82f298a149f_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  wil::details::cloud_store_telemetry::Save::~Save((wil::details::cloud_store_telemetry::Save *)(a1 + 9));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a1 + 4);
  v2 = (std::_Ref_count_base *)a1[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
