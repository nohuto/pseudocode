/*
 * XREFs of ??$_Resetp@U?$_Task_impl@E@details@Concurrency@@@?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@AEAAXPEAU?$_Task_impl@E@details@Concurrency@@@Z @ 0x1801CE2D8
 * Callers:
 *     wil::cloud_store::RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___ @ 0x18002D364 (wil--cloud_store--RunWithTelemetry__lambda_408061ea0febb9ee5f9b7445a2e64892___.c)
 *     wil::cloud_store::RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___ @ 0x18002D480 (wil--cloud_store--RunWithTelemetry__lambda_5339fdc0eb1d67c84cd37d3e9a5fd217___.c)
 *     ??0?$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@XZ @ 0x1800C8C20 (--0-$task@Vcloud_store_save_result@wil@@@Concurrency@@QEAA@XZ.c)
 *     Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___ @ 0x18012AC20 (Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d___.c)
 *     Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8___ @ 0x18012AD3C (Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8___.c)
 *     Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___ @ 0x18012AE58 (Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f___.c)
 *     Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___ @ 0x18012AF74 (Concurrency--task_void_--task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f___.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b6132d___ @ 0x18012B7B8 (Concurrency--task_unsigned_char_--_ThenImpl_unsigned_char__lambda_46bcd20538be875b834c828d87b613.c)
 *     Concurrency::task_unsigned_char_::_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___ @ 0x18012B920 (Concurrency--task_unsigned_char_--_ThenImpl_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075___.c)
 *     Concurrency::task_unsigned_char_::_ContinuationTaskHandle_void_void__lambda_c388ceb6e21ed47becc1ba6cbfc11075__std::integral_constant_bool_1__Concurrency::details::_TypeSelectorNoAsync_::_Continue @ 0x180132300 (Concurrency--task_unsigned_char_--_ContinuationTaskHandle_void_void__lambda_c388ceb_ea_180132300.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___lambda_eee2c6c77ed3ba2891a71106d787637e____0 @ 0x1801CEA50 (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801CEA50.c)
 *     Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::_ThenImpl_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___lambda_0c6c34b0b714905d7e39aa6fc61b6fac____0 @ 0x1801CED8C (Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSetti_ea_1801CED8C.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

void __fastcall std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::_Resetp<Concurrency::details::_Task_impl<unsigned char>>(
        _QWORD *a1)
{
  _DWORD *v2; // rax

  try
  {
    v2 = operator new(0x18uLL);
    if ( v2 )
    {
      v2[2] = 1;
      v2[3] = 1;
      *(_QWORD *)v2 = &std::_Ref_count<Concurrency::details::_Task_impl<wil::cloud_store_save_result>>::`vftable';
      *((_QWORD *)v2 + 2) = 0LL;
    }
    std::_Ptr_base<CHandWritingData>::_Reset0(a1, 0LL, (__int64)v2);
  }
  catch ( ... )
  {
    throw;
  }
}
