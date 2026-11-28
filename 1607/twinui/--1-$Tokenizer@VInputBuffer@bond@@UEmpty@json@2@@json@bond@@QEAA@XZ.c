/*
 * XREFs of ??1?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAA@XZ @ 0x1803C0CC0
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$1 @ 0x1803BE052 (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180085390 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::~Tokenizer<bond::InputBuffer,bond::json::Empty>(
        __int64 a1)
{
  std::string::_Tidy((_QWORD *)(a1 + 40), 1, 0LL);
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 8));
}
