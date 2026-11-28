/*
 * XREFs of ??1?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@XZ @ 0x1802C35B4
 * Callers:
 *     _bond::StaticParser_bond::SimpleProtocolReader_bond::InputBuffer__&___ptr64_::NextField_bond::reflection::FieldTemplate_20_bond::reflection::optional_field_modifier_Windows::Data::Input::RadialControllerSettings_Windows::Data::Input::RadialControllerActions_0_&Windows::Data::Input::RadialControllerSettings::Schema::s_defaultActions_metadata__bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings________::_1_::dtor$0 @ 0x1802AEB6D (_bond--StaticParser_bond--SimpleProtocolReader_bond--InputBuffer__-___ptr64_--NextF_ea_1802AEB6D.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Skip@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@2@@detail@bond@@YAXAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@AEBV?$bonded@URadialControllerActions@Input@Data@Windows@@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@1@AEBUnothrow_t@std@@@Z @ 0x1802BA0EC (--$Skip@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@V-$bonded@URadialControllerActions@Inp.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &>::~bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &>(
        bond::bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        __int64 a2,
        const std::nothrow_t *a3)
{
  boost::detail::sp_counted_base *pi; // rbx

  if ( this->m_skip )
    bond::detail::Skip<bond::SimpleProtocolReader<bond::InputBuffer>,bond::bonded<Windows::Data::Input::RadialControllerActions,bond::SimpleProtocolReader<bond::InputBuffer> &>>(
      (bond::SimpleProtocolReader<bond::InputBuffer> *)this,
      (const std::nothrow_t *)this,
      a3);
  pi = this->m_schema.instance.pn.pi_;
  if ( pi && _InterlockedExchangeAdd(&pi->use_count_, 0xFFFFFFFF) == 1 )
  {
    pi->dispose(pi);
    if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
      pi->destroy(pi);
  }
}
