/*
 * XREFs of ??1?$ProtocolReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1803C0C30
 * Callers:
 *     _bond::detail::Parse_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::To_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings__bond::RequiredFieldValiadator_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettings______bond::InputBuffer_Windows::Data::Input::RadialControllerSettings::Schema__::_1_::dtor$0 @ 0x1803AFD52 (_bond--detail--Parse_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettings__bond-.c)
 *     _bond::detail::Parse_void_bond::To_Windows::Data::Input::RadialControllerActionTriggers_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActionTriggers____bond::InputBuffer_bond::RuntimeSchema__::_1_::dtor$0 @ 0x1803AFE9E (_bond--detail--Parse_void_bond--To_Windows--Data--Input--RadialControllerActionTriggers_bond--Re.c)
 *     _bond::detail::Parse_void_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____bond::InputBuffer_bond::RuntimeSchema__::_1_::dtor$0 @ 0x1803AFFDE (_bond--detail--Parse_void_bond--To_Windows--Data--Input--RadialControllerActions_bond--RequiredF.c)
 *     _bond::detail::Parse_void_bond::To_bond::Void_bond::RequiredFieldValiadator_bond::Void____bond::InputBuffer_bond::RuntimeSchema__::_1_::dtor$0 @ 0x1803B00E4 (_bond--detail--Parse_void_bond--To_bond--Void_bond--RequiredFieldValiadator_bond--Void____bond--.c)
 *     _bond::bonded_void_bond::ProtocolReader_bond::InputBuffer___::bonded_void_bond::ProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803BE994 (_bond--bonded_void_bond--ProtocolReader_bond--InputBuffer___--bonded_void_bond--ProtocolReader_b.c)
 *     _bond::bonded_void_bond::ProtocolReader_bond::InputBuffer___::_bonded_void_bond::ProtocolReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1803C1560 (_bond--bonded_void_bond--ProtocolReader_bond--InputBuffer___--_bonded_void_bond--ProtocolReader_.c)
 * Callees:
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1803C0BC0 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x1803C240C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall bond::ProtocolReader<bond::InputBuffer>::~ProtocolReader<bond::InputBuffer>(int *a1)
{
  int v1; // edx
  _DWORD *v2; // rbx
  int v3; // edx

  if ( *a1 >= 0 )
    v1 = *a1;
  else
    v1 = -1 - *a1;
  v2 = a1 + 2;
  if ( v1 == 5 )
  {
    boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(a1 + 20));
  }
  else if ( v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      if ( (unsigned int)(v3 - 1) >= 2 )
      {
        bond::JSONReader<bond::InputBuffer>::~JSONReader<bond::InputBuffer>((__int64)(a1 + 2));
        return;
      }
    }
  }
  boost::detail::shared_count::~shared_count((boost::detail::shared_count *)(v2 + 2));
}
