/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x1800CA0D8
 * Callers:
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_26216c96e6fb4d30fb51c21f81bf4f38____::_1_::dtor$5 @ 0x1800C5C83 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_1800C5C83.c)
 *     _Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d____::_1_::dtor$2 @ 0x18012AD2F (_Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8____::_1_::dtor$2 @ 0x18012AE4B (_Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f____::_1_::dtor$2 @ 0x18012AF67 (_Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f____::_1_::dtor$2 @ 0x18012B083 (_Concurrency--task_void_--task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x18012B1B5 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_18012B1B5.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x180134F73 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$10 @ 0x1801358DF (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_1801358DF.c)
 *     _Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d____::_1_::dtor$2 @ 0x180172694 (_Concurrency--task_long_--task_long___lambda_48496eead70a3eb5395908cb55dea07d____--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e____::_1_::dtor$5 @ 0x1801C7234 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1801C7234.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271____::_1_::dtor$5 @ 0x1801C73D0 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1801C73D0.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_850582288c0f075ad29f2bb3b211f2da____::_1_::dtor$5 @ 0x1801C7545 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_1801C7545.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_d5c61f338ed90b8f1c81a470ba1e7c85____::_1_::dtor$5 @ 0x1801C76C9 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_1801C76C9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall pplx::cancellation_token::~cancellation_token(pplx::cancellation_token *this)
{
  pplx::cancellation_token::_Clear(this);
}
