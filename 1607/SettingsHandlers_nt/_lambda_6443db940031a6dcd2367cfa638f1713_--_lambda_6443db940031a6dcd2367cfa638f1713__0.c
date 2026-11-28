/*
 * XREFs of _lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0 @ 0x180262D3C
 * Callers:
 *     ??$?0AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@@?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@QEAA@AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@@1@@Z @ 0x180244C38 (--$-0AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@@-$_Func_impl@U-$_Callable_obj@V_lambda_6443.c)
 *     ??$?0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@1@@Z @ 0x18024504C (--$-0V_lambda_6443db940031a6dcd2367cfa638f1713_@@@-$task@Vcloud_store_save_result@wil@@@Concurre.c)
 *     ??$create_task@V_lambda_6443db940031a6dcd2367cfa638f1713_@@@Concurrency@@YA?AV?$task@Vcloud_store_save_result@wil@@@0@V_lambda_6443db940031a6dcd2367cfa638f1713_@@AEBVtask_options@0@@Z @ 0x18025D9A0 (--$create_task@V_lambda_6443db940031a6dcd2367cfa638f1713_@@@Concurrency@@YA-AV-$task@Vcloud_stor.c)
 *     ??0?$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@AEBV?$shared_ptr@U?$_Task_impl@Vcloud_store_save_result@wil@@@details@Concurrency@@@std@@AEBV_lambda_6443db940031a6dcd2367cfa638f1713_@@@Z @ 0x180263750 (--0-$_InitialTaskHandle@Vcloud_store_save_result@wil@@V_lambda_6443db940031a6dcd2367cfa638f1713_.c)
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x1802703B0 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264E90 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 *     ??0Save@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z @ 0x180265C48 (--0Save@cloud_store_telemetry@details@wil@@QEAA@AEBV0123@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x180273D90 (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713__0(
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
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    a1 + 4,
    a2 + 4);
  wil::details::cloud_store_telemetry::Save::Save(
    (wil::details::cloud_store_telemetry::Save *)(a1 + 22),
    (const struct wil::details::cloud_store_telemetry::Save *)(a2 + 22));
  return a1;
}
