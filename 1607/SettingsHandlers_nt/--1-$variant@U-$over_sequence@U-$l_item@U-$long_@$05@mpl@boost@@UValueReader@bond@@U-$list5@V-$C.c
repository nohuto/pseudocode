/*
 * XREFs of ??1?$variant@U?$over_sequence@U?$l_item@U?$long_@$05@mpl@boost@@UValueReader@bond@@U?$list5@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@V?$SimpleProtocolReader@VInputBuffer@bond@@@2@V?$MafiaBinaryReader@VInputBuffer@bond@@@2@V?$JSONReader@VInputBuffer@bond@@@2@V?$JsonPrettyReader@VInputBuffer@bond@@@2@@23@@mpl@boost@@@0detail@boost@@Uvoid_@023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@U4023@@boost@@QEAA@XZ @ 0x180267EAC
 * Callers:
 *     _bond::ProtocolReader_bond::InputBuffer_::ProtocolReader_bond::InputBuffer__bond::JSONReader_bond::InputBuffer____::_1_::dtor$0 @ 0x1802455C6 (_bond--ProtocolReader_bond--InputBuffer_--ProtocolReader_bond--InputBuffer__bond--J_ea_1802455C6.c)
 *     _bond::bonded_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::ProtocolReader_bond::InputBuffer___::bonded_wil::cloud_store_data_Windows::Data::Input::RadialControllerSettingsCache__bond::ProtocolReader_bond::InputBuffer____bond::JSONReader_bond::InputBuffer____::_1_::dtor$2 @ 0x18024567E (_bond--bonded_wil--cloud_store_data_Windows--Data--Input--RadialControllerSettingsC_ea_18024567E.c)
 *     _bond::detail::NextProtocol_bond::InputBuffer_bond::To_Windows::Data::Input::RadialControllerActions_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActions____boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__4__bond::JSONReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__3__bond::MafiaBinaryReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__2__bond::SimpleProtocolReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__1__bond::CompactBinaryReader_bond::InputBuffer__boost::mpl::l_end____________::_1_::dtor$3 @ 0x18024E49B (_bond--detail--NextProtocol_bond--InputBuffer_bond--To_Windows--Data--Input--Radial_ea_18024E49B.c)
 *     _bond::detail::NextProtocol_bond::InputBuffer_bond::To_Windows::Data::Input::RadialControllerActionsCache_bond::RequiredFieldValiadator_Windows::Data::Input::RadialControllerActionsCache____boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__4__bond::JSONReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__3__bond::MafiaBinaryReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__2__bond::SimpleProtocolReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__1__bond::CompactBinaryReader_bond::InputBuffer__boost::mpl::l_end____________::_1_::dtor$3 @ 0x18024EB17 (_bond--detail--NextProtocol_bond--InputBuffer_bond--To_Windows--Data--Input--Radial_ea_18024EB17.c)
 *     _bond::detail::NextProtocol_bond::InputBuffer_bond::To_bond::Void_bond::RequiredFieldValiadator_bond::Void____boost::mpl::l_iter_boost::mpl::l_item_boost::mpl::long__4__bond::JSONReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__3__bond::MafiaBinaryReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__2__bond::SimpleProtocolReader_bond::InputBuffer__boost::mpl::l_item_boost::mpl::long__1__bond::CompactBinaryReader_bond::InputBuffer__boost::mpl::l_end____________::_1_::dtor$3 @ 0x18024F193 (_bond--detail--NextProtocol_bond--InputBuffer_bond--To_bond--Void_bond--RequiredFie_ea_18024F193.c)
 * Callees:
 *     ??1?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ @ 0x1802666E0 (--1-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@XZ.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18026824C (--1shared_count@detail@boost@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall boost::variant<boost::detail::variant::over_sequence<boost::mpl::l_item<boost::mpl::long_<6>,bond::ValueReader,boost::mpl::list5<bond::CompactBinaryReader<bond::InputBuffer>,bond::SimpleProtocolReader<bond::InputBuffer>,bond::MafiaBinaryReader<bond::InputBuffer>,bond::JSONReader<bond::InputBuffer>,bond::JsonPrettyReader<bond::InputBuffer>>>>>::~variant<boost::detail::variant::over_sequence<boost::mpl::l_item<boost::mpl::long_<6>,bond::ValueReader,boost::mpl::list5<bond::CompactBinaryReader<bond::InputBuffer>,bond::SimpleProtocolReader<bond::InputBuffer>,bond::MafiaBinaryReader<bond::InputBuffer>,bond::JSONReader<bond::InputBuffer>,bond::JsonPrettyReader<bond::InputBuffer>>>>>(
        int *a1)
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
