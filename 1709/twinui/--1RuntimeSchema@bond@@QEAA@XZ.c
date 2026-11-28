/*
 * XREFs of ??1RuntimeSchema@bond@@QEAA@XZ @ 0x180299FA0
 * Callers:
 *     _bond::Deserialize_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$2 @ 0x18029392B (_bond--Deserialize_wil--cloud_store_data_Windows--Data--Input--RadialControllerSett_ea_18029392B.c)
 *     _bond::DeserializeContainer_std::vector_int_std::allocator_int____bond::value_int_bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_void__bond::CompactBinaryReader_bond::InputBuffer____::_1_::dtor$0 @ 0x180293AAF (_bond--DeserializeContainer_std--vector_int_std--allocator_int____bond--value_int_bond--CompactB.c)
 *     _bond::DynamicParser_bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_::NextField_bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettings_Windows::Data::Input::RadialControllerActions_0_&Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings________::_1_::dtor$1 @ 0x180294282 (_bond--DynamicParser_bond--CompactBinaryReader_bond--InputBuffer__-___ptr64_--NextF_ea_180294282.c)
 *     _bond::bonded_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer__&___ptr64_::_bonded_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::CompactBinaryReader_bond::InputBuffer__&___ptr64__::_1_::dtor$0 @ 0x180299923 (_bond--bonded_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond--Compac.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall bond::RuntimeSchema::~RuntimeSchema(bond::RuntimeSchema *this)
{
  boost::detail::sp_counted_base *pi; // rbx

  pi = this->instance.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
