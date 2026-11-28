/*
 * XREFs of ??1?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x180299E88
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180293913 (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond--C.c)
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Umove_char_____ptr64__::_1_::dtor$0 @ 0x180297A88 (_std--vector_char_sfl--StlAllocator_bond--detail--stream_allocator_1040__char___--_Umove_char___.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$2 @ 0x180298B3B (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$2.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::dtor$3 @ 0x180298B47 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--dtor$3.c)
 *     _wil::cloud_store::versioned_buffer_to_input_buffer_::_1_::dtor$1 @ 0x1802A45FA (_wil--cloud_store--versioned_buffer_to_input_buffer_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall bond::CompactBinaryReader<bond::InputBuffer>::~CompactBinaryReader<bond::InputBuffer>(
        bond::InputBuffer *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->m_blob.m_buffer.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
