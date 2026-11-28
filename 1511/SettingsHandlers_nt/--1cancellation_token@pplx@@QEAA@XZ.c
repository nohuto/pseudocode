/*
 * XREFs of ??1cancellation_token@pplx@@QEAA@XZ @ 0x180109040
 * Callers:
 *     _Concurrency::task_void_::task_void___lambda_5324368cecc1700bf09dd4af1be54a48____::_1_::dtor$2 @ 0x18010676C (_Concurrency--task_void_--task_void___lambda_5324368cecc1700bf09dd4af1be54a48____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_79970520d6ddfc2c97850e4ba1a15c6f____::_1_::dtor$2 @ 0x180106880 (_Concurrency--task_void_--task_void___lambda_79970520d6ddfc2c97850e4ba1a15c6f____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_93c01105bf8db68b510a265c81b79ad7____::_1_::dtor$2 @ 0x180106994 (_Concurrency--task_void_--task_void___lambda_93c01105bf8db68b510a265c81b79ad7____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_bc8f703ca264af36c0e12bac781dfb5b____::_1_::dtor$2 @ 0x180106AA8 (_Concurrency--task_void_--task_void___lambda_bc8f703ca264af36c0e12bac781dfb5b____--_1_--dtor$2.c)
 *     _Concurrency::task_void_::task_void___lambda_c7d8a374e10586aa8f67cf34d76c8b42____::_1_::dtor$2 @ 0x180106BBC (_Concurrency--task_void_--task_void___lambda_c7d8a374e10586aa8f67cf34d76c8b42____--_1_--dtor$2.c)
 *     _Concurrency::task_unsigned_char_::task_unsigned_char__Concurrency::task_completion_event_unsigned_char____::_1_::dtor$4 @ 0x180106CF3 (_Concurrency--task_unsigned_char_--task_unsigned_char__Concurrency--task_completion_ea_180106CF3.c)
 *     _Concurrency::details::_JoinAllTokens_Add_::_1_::dtor$0 @ 0x1801145B6 (_Concurrency--details--_JoinAllTokens_Add_--_1_--dtor$0.c)
 *     _Concurrency::details::_WhenAllImpl_void_std::_Array_iterator_Concurrency::task_void__5___::_Perform_::_1_::dtor$14 @ 0x180114EAD (_Concurrency--details--_WhenAllImpl_void_std--_Array_iterator_Concurrency--task_voi_ea_180114EAD.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall pplx::cancellation_token::~cancellation_token(pplx::cancellation_token *this)
{
  pplx::cancellation_token::_Clear(this);
}
