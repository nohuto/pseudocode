/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x180111498
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_5dfba951225f443a77ed674579a0d9e7____::_1_::dtor$2 @ 0x18010E5EC (_Concurrency--task_void_--task_void___lambda_5dfba951225f443a77ed674579a0d9e7____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_a08bc5c1eda597c32490406a64608d11____::_1_::dtor$2 @ 0x18010E700 (_Concurrency--task_void_--task_void___lambda_a08bc5c1eda597c32490406a64608d11____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_a82e98e233cfeb4754ac07b1cb9178d1____::_1_::dtor$2 @ 0x18010E814 (_Concurrency--task_void_--task_void___lambda_a82e98e233cfeb4754ac07b1cb9178d1____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_c062d5eeed8dae0dba76749090d6f12c____::_1_::dtor$2 @ 0x18010E928 (_Concurrency--task_void_--task_void___lambda_c062d5eeed8dae0dba76749090d6f12c____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_d732f96aa91a397a276e16d711202c5f____::_1_::dtor$2 @ 0x18010EA3C (_Concurrency--task_void_--task_void___lambda_d732f96aa91a397a276e16d711202c5f____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x18010EB73 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_18010EB73.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x180120EA2 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Array_iterator_Concurrency::task_void__5___::_Perform_::_1_::dtor$14 @ 0x1801218A3 (_Concurrency--details--_WhenAllImpl_void_std--_Array_iterator_Concurrency--task_voi_ea_1801218A3.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_6443db940031a6dcd2367cfa638f1713____::_1_::dtor$4 @ 0x180245195 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_180245195.c)
 *     _Concurrency::task_wil::cloud_store_save_result_::task_wil::cloud_store_save_result___lambda_a5444def3f71658a4479e82f298a149f____::_1_::dtor$4 @ 0x180245301 (_Concurrency--task_wil--cloud_store_save_result_--task_wil--cloud_store_save_result_ea_180245301.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings_____lambda_bcfc7e966661cc53cba1c728cadb07fa____::_1_::dtor$4 @ 0x18024542D (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18024542D.c)
 *     _Concurrency::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache___::task_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache_____lambda_edf0f563334cb2f96c743ded25f1f789____::_1_::dtor$4 @ 0x180245549 (_Concurrency--task_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_180245549.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall pplx::cancellation_token::~cancellation_token(pplx::cancellation_token *this)
{
  pplx::cancellation_token::_Clear(this);
}
