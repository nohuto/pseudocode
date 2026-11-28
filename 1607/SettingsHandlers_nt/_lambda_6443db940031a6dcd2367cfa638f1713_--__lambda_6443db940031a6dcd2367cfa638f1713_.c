/*
 * XREFs of _lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_ @ 0x180266424
 * Callers:
 *     ??$?0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@1@@Z @ 0x18024504C (--$-0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_6443db940031a6dcd2367cfa638f1713____::_1_::dtor$0 @ 0x18024517D (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result___lambda_644.c)
 *     ??$create_task@V_lambda_6443db940031a6dcd2367cfa638f1713_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@0@@Z @ 0x18025D9A0 (--$create_task@V_lambda_6443db940031a6dcd2367cfa638f1713_@@@Concurrency@@YA-AV-$task@Vcloud_stor.c)
 *     _Concurrency::create_task__lambda_6443db940031a6dcd2367cfa638f1713____::_1_::dtor$0 @ 0x18025DA2A (_Concurrency--create_task__lambda_6443db940031a6dcd2367cfa638f1713____--_1_--dtor$0.c)
 *     ??1?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@QEAA@XZ @ 0x18026686C (--1-$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@QEAA@XZ.c)
 *     ??1?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAA@XZ @ 0x180266920 (--1-$_Func_impl@U-$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V-$alloca.c)
 *     ??1?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@UEAA@XZ @ 0x180266A84 (--1-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_6443db940031a6dcd2367cfa638f1713__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Copy_::_1_::dtor$4 @ 0x180270457 (_std--_Func_impl_std--_Callable_obj__lambda_6443db940031a6dcd2367cfa638f1713__0__st_ea_180270457.c)
 *     _std::_Func_impl_std::_Callable_obj__lambda_6443db940031a6dcd2367cfa638f1713__0__std::allocator_std::_Func_class_wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____wil::cloud_store_save_result_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Move_::_1_::dtor$4 @ 0x1802732C7 (_std--_Func_impl_std--_Callable_obj__lambda_6443db940031a6dcd2367cfa638f1713__0__st_ea_1802732C7.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180267570 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1Save@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x180268174 (--1Save@cloud_store_telemetry@details@wil@@QEAA@XZ.c)
 */

void __fastcall lambda_6443db940031a6dcd2367cfa638f1713_::__lambda_6443db940031a6dcd2367cfa638f1713_(_QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  wil::details::cloud_store_telemetry::Save::~Save((wil::details::cloud_store_telemetry::Save *)(a1 + 22));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerSettings *)(a1 + 4));
  v2 = (std::_Ref_count_base *)a1[3];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (std::_Ref_count_base *)a1[1];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
