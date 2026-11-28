/*
 * XREFs of _lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f__0 @ 0x180262EC0
 * Callers:
 *     ??$?0AEBV_lambda_a5444def3f71658a4479e82f298a149f_@@@?$_Func_impl@U?$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@QEAA@AEBV_lambda_a5444def3f71658a4479e82f298a149f_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@@1@@Z @ 0x180244C84 (--$-0AEBV_lambda_a5444def3f71658a4479e82f298a149f_@@@-$_Func_impl@U-$_Callable_obj@V_lambda_a544.c)
 *     ??$?0V_lambda_a5444def3f71658a4479e82f298a149f_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@1@@Z @ 0x1802451B8 (--$-0V_lambda_a5444def3f71658a4479e82f298a149f_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$create_task@V_lambda_a5444def3f71658a4479e82f298a149f_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_a5444def3f71658a4479e82f298a149f_@@AEBVtask_options@0@@Z @ 0x18025DA3C (--$create_task@V_lambda_a5444def3f71658a4479e82f298a149f_@@@Concurrency@@YA-AV-$task@Vcloud_stor.c)
 *     ??0?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_a5444def3f71658a4479e82f298a149f_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@AEBV_lambda_a5444def3f71658a4479e82f298a149f_@@@Z @ 0x1802637C8 (--0-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_a5444def3f71658a4479e82f298a149f_.c)
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180270580 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264F40 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0Save@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z @ 0x180265C48 (--0Save@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x180273D90 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f__0(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx

  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = a2[1];
  v5 = *a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v5, v4);
  a1[2] = 0LL;
  a1[3] = 0LL;
  v6 = a2[3];
  v7 = a2[2];
  if ( v6 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  std::_Ptr_base<CHandWritingData>::_Reset0(a1 + 2, v7, v6);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    a1 + 4,
    a2 + 4);
  wil::details::cloud_store_telemetry::Save::Save(
    (wil::details::cloud_store_telemetry::Save *)(a1 + 9),
    (const struct wil::details::cloud_store_telemetry::Save *)(a2 + 9));
  return a1;
}
