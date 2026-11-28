/*
 * XREFs of ??$?0V?$JSONReader@VInputBuffer@bond@@@bond@@@?$bonded@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@U?$ProtocolReader@VInputBuffer@bond@@@bond@@@bond@@QEAA@AEBV?$JSONReader@VInputBuffer@bond@@@1@@Z @ 0x1802A8C6C
 * Callers:
 *     ??$NextProtocol@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@VInputBuffer@bond@@V?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@4@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEAVInputBuffer@1@AEBV?$To@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$RequiredFieldValiadator@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@bond@@@1@@Z @ 0x1802AF530 (--$NextProtocol@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@_ea_1802AF530.c)
 * Callees:
 *     ??0?$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z @ 0x1802C0DD8 (--0-$JSONReader@VInputBuffer@bond@@@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::ProtocolReader<bond::InputBuffer>>::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::ProtocolReader<bond::InputBuffer>>(
        bond::bonded<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::ProtocolReader<bond::InputBuffer> > *this,
        const bond::JSONReader<bond::InputBuffer> *value)
{
  bond::ProtocolReader<bond::InputBuffer> *p_m_data; // rdi
  bond::JSONReader<bond::InputBuffer> *p_storage; // rcx

  this->m_schema.schema = 0LL;
  this->m_schema.type = 0LL;
  this->m_schema.instance.px = 0LL;
  this->m_schema.instance.pn.pi_ = 0LL;
  p_m_data = &this->m_data;
  p_storage = (bond::JSONReader<bond::InputBuffer> *)&this->m_data.value.storage_;
  if ( p_m_data != (bond::ProtocolReader<bond::InputBuffer> *)-8LL )
    bond::JSONReader<bond::InputBuffer>::JSONReader<bond::InputBuffer>(p_storage, value);
  p_m_data->value.which_ = 4;
  *(_WORD *)&this->m_skip = 1;
}
