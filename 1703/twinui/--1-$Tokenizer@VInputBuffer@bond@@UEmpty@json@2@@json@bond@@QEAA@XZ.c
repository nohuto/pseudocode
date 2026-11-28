/*
 * XREFs of ??1?$Tokenizer@VInputBuffer@bond@@UEmpty@json@2@@json@bond@@QEAA@XZ @ 0x1802C3228
 * Callers:
 *     _bond::JSONReader_bond::InputBuffer_::JSONReader_bond::InputBuffer__::_1_::dtor$1 @ 0x1802C0EDA (_bond--JSONReader_bond--InputBuffer_--JSONReader_bond--InputBuffer__--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18002C530 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty>::~Tokenizer<bond::InputBuffer,bond::json::Empty>(
        bond::json::Tokenizer<bond::InputBuffer,bond::json::Empty> *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  std::string::_Tidy(&this->m_token.m_str, 1, 0LL);
  pi = this->m_buf.m_blob.m_buffer.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
