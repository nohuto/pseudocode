/*
 * XREFs of ??1?$ProtocolReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C319C
 * Callers:
 *     _bond::detail::Parse_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings______bond::InputBuffer_Windows::Data::Input::RadialControllerSettings::Schema__::_1_::dtor$0 @ 0x1802B14CF (_bond--detail--Parse_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond-.c)
 *     _bond::detail::Parse_void_bond::To_Windows::Data::Input::RadialControllerActionTriggers_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActionTriggers____bond::InputBuffer_bond::RuntimeSchema__::_1_::dtor$0 @ 0x1802B1597 (_bond--detail--Parse_void_bond--To_Windows--Data--Input--RadialControllerActionTriggers_bond--Re.c)
 *     _bond::detail::Parse_void_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::InputBuffer_bond::RuntimeSchema__::_1_::dtor$0 @ 0x1802B165F (_bond--detail--Parse_void_bond--To_Windows--Data--Input--RadialControllerActions_bond--RequiredF.c)
 *     _bond::detail::Parse_void_bond::To_Windows::Data::Input::RadialControllerTool_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerTool____bond::InputBuffer_bond::RuntimeSchema__::_1_::dtor$0 @ 0x1802B1727 (_bond--detail--Parse_void_bond--To_Windows--Data--Input--RadialControllerTool_bond--RequiredFiel.c)
 *     _bond::detail::Parse_void_bond::To_bond::Void_bond::RequiredFieldValiadator_bond::Void____bond::InputBuffer_bond::RuntimeSchema__::_1_::dtor$0 @ 0x1802B182C (_bond--detail--Parse_void_bond--To_bond--Void_bond--RequiredFieldValiadator_bond--Void____bond--.c)
 *     _bond::bonded_void_bond::ProtocolReader_bond::InputBuffer___::bonded_void_bond::ProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802C156E (_bond--bonded_void_bond--ProtocolReader_bond--InputBuffer___--bonded_void_bond--ProtocolReader_b.c)
 *     _bond::bonded_void_bond::ProtocolReader_bond::InputBuffer___::_bonded_void_bond::ProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802C3B2E (_bond--bonded_void_bond--ProtocolReader_bond--InputBuffer___--_bonded_void_bond--ProtocolReader_.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C3038 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1?$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802C30DC (--1-$JsonPrettyReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 */

void __fastcall bond::ProtocolReader<bond::InputBuffer>::~ProtocolReader<bond::InputBuffer>(
        bond::ProtocolReader<bond::InputBuffer> *this)
{
  int which; // edx
  bond::JsonPrettyReader<bond::InputBuffer> *p_storage; // rcx
  int v3; // edx
  volatile signed __int32 *pi; // rdi

  which = this->value.which_;
  if ( this->value.which_ < 0 )
    which = ~which;
  p_storage = (bond::JsonPrettyReader<bond::InputBuffer> *)&this->value.storage_;
  if ( which == 5 )
  {
    bond::JsonPrettyReader<bond::InputBuffer>::~JsonPrettyReader<bond::InputBuffer>(p_storage);
  }
  else if ( which && (v3 = which - 1) != 0 && (unsigned int)(v3 - 1) >= 2 )
  {
    bond::JSONReader<bond::InputBuffer>::~JSONReader<bond::InputBuffer>((bond::JSONReader<bond::InputBuffer> *)p_storage);
  }
  else
  {
    pi = (volatile signed __int32 *)p_storage->m_input.m_blob.m_buffer.pn.pi_;
    if ( pi && _InterlockedExchangeAdd(pi + 2, 0xFFFFFFFF) == 1 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 8LL))(pi);
      if ( !_InterlockedDecrement(pi + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)pi + 16LL))(pi);
    }
  }
}
