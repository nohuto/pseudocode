/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x1800E496C
 * Callers:
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_29acf63ccb9c30523f709ffe84d4e4e0____::_1_::dtor$5 @ 0x1800D52D6 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_1800D52D6.c)
 *     _Concurrency::task_void_::task_void___lambda_05c8e75cd69bad7926271c4f6803d06d____::_1_::dtor$2 @ 0x1800FE060 (_Concurrency--task_void_--task_void___lambda_05c8e75cd69bad7926271c4f6803d06d____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_28234a5da7300f4b318342b252b5c4b8____::_1_::dtor$2 @ 0x1800FE16C (_Concurrency--task_void_--task_void___lambda_28234a5da7300f4b318342b252b5c4b8____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_67376dacdcbc8defca871dffbe4ae28f____::_1_::dtor$2 @ 0x1800FE278 (_Concurrency--task_void_--task_void___lambda_67376dacdcbc8defca871dffbe4ae28f____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f____::_1_::dtor$2 @ 0x1800FE384 (_Concurrency--task_void_--task_void___lambda_96846a4bf9c728d8ac8fb2f96a38676f____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x1800FE4B3 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_1800FE4B3.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x180109DDA (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_Concurrency::task_void_________::_Perform_::_1_::dtor$14 @ 0x18010A973 (_Concurrency--details--_WhenAllImpl_void_std--_Vector_iterator_std--_Vector_val_std_ea_18010A973.c)
 *     _Concurrency::task_long_::task_long___lambda_48496eead70a3eb5395908cb55dea07d____::_1_::dtor$2 @ 0x18019C6C3 (_Concurrency--task_long_--task_long___lambda_48496eead70a3eb5395908cb55dea07d____--_1_--dtor$2.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_0e7e258dc9a7325498881c2ba1512d20____::_1_::dtor$5 @ 0x1801F393D (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_1801F393D.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_2757cb3b9caeeea3ce18846004c5b753____::_1_::dtor$5 @ 0x1801F3AB1 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_1801F3AB1.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_53e19a87b892bb9f00d246cf0b834e8e____::_1_::dtor$5 @ 0x1801F3C46 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1801F3C46.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_6be080b0e395af4385c662d3983bf271____::_1_::dtor$5 @ 0x1801F3DCE (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_1801F3DCE.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall pplx::cancellation_token::~cancellation_token(pplx::cancellation_token *this)
{
  pplx::cancellation_token::_Clear(this);
}
