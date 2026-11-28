/*
 * XREFs of ??$_SelectProtocolAndApply@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@bond@@@?$bonded@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@bond@@AEBA_NAEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802BD06C
 * Callers:
 *     ??$Deserialize@URadialControllerTool@Input@Data@Windows@@@?$value@XAEAV?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAURadialControllerTool@Input@Data@Windows@@@Z @ 0x1802AADDC (--$Deserialize@URadialControllerTool@Input@Data@Windows@@@-$value@XAEAV-$SimpleProtocolReader@VI.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$NextProtocol@VInputBuffer@bond@@V?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@2@U?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@@detail@bond@@YA?AU?$pair@W4ProtocolType@1_bond_enumerators@bond@@_N@std@@AEBU?$l_iter@U?$l_item@U?$long_@$03@mpl@boost@@V?$JSONReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$02@mpl@boost@@V?$MafiaBinaryReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$01@mpl@boost@@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@U?$l_item@U?$long_@$00@mpl@boost@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@Ul_end@23@@23@@23@@23@@mpl@boost@@@mpl@boost@@AEBVRuntimeSchema@1@AEAVInputBuffer@1@AEBV?$To@URadialControllerTool@Input@Data@Windows@@V?$RequiredFieldValiadator@URadialControllerTool@Input@Data@Windows@@@bond@@@1@@Z @ 0x1802B0A78 (--$NextProtocol@VInputBuffer@bond@@V-$To@URadialControllerTool@Input@Data@Windows@@_ea_1802B0A78.c)
 *     ??$ReadBlob@V?$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA?AVblob@1@AEAV?$SimpleProtocolReader@VInputBuffer@bond@@@1@@Z @ 0x1802B3F58 (--$ReadBlob@V-$SimpleProtocolReader@VInputBuffer@bond@@@bond@@@detail@bond@@YA-AVblob@1@AEAV-$Si.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x1802C2B38 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &>::_SelectProtocolAndApply<bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>>(
        bond::bonded<void,bond::SimpleProtocolReader<bond::InputBuffer> &> *this,
        const bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool> > *transform)
{
  const bond::blob *v4; // rax
  const boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::JSONReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<3>,bond::MafiaBinaryReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<2>,bond::SimpleProtocolReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<1>,bond::CompactBinaryReader<bond::InputBuffer>,boost::mpl::l_end> > > > > *v5; // rdx
  boost::detail::sp_counted_base *pi; // rbx
  boost::detail::sp_counted_base *v7; // rbx
  bond::blob result; // [rsp+38h] [rbp-48h] BYREF
  bond::InputBuffer input; // [rsp+58h] [rbp-28h] BYREF
  std::pair<enum bond::_bond_enumerators::ProtocolType::ProtocolType,bool> v11; // [rsp+A0h] [rbp+20h] BYREF

  this->m_skip = 0;
  v4 = bond::detail::ReadBlob<bond::SimpleProtocolReader<bond::InputBuffer>>(&result, this->m_data);
  bond::blob::blob(&input.m_blob, v4);
  input.m_pointer = 0;
  pi = result.m_buffer.pn.pi_;
  if ( result.m_buffer.pn.pi_ )
  {
    if ( _InterlockedExchangeAdd(&result.m_buffer.pn.pi_->use_count_, 0xFFFFFFFF) == 1 )
    {
      pi->dispose(pi);
      if ( _InterlockedExchangeAdd(&pi->weak_count_, 0xFFFFFFFF) == 1 )
        pi->destroy(pi);
    }
  }
  bond::detail::NextProtocol<bond::InputBuffer,bond::To<Windows::Data::Input::RadialControllerTool,bond::RequiredFieldValiadator<Windows::Data::Input::RadialControllerTool>>,boost::mpl::l_iter<boost::mpl::l_item<boost::mpl::long_<4>,bond::JSONReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<3>,bond::MafiaBinaryReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<2>,bond::SimpleProtocolReader<bond::InputBuffer>,boost::mpl::l_item<boost::mpl::long_<1>,bond::CompactBinaryReader<bond::InputBuffer>,boost::mpl::l_end>>>>>>(
    &v11,
    v5,
    &this->m_schema,
    &input,
    transform);
  if ( input.m_blob.m_buffer.pn.pi_ )
  {
    if ( !_InterlockedDecrement(&input.m_blob.m_buffer.pn.pi_->use_count_) )
    {
      v7 = input.m_blob.m_buffer.pn.pi_;
      input.m_blob.m_buffer.pn.pi_->dispose(input.m_blob.m_buffer.pn.pi_);
      if ( !_InterlockedDecrement(&v7->weak_count_) )
        input.m_blob.m_buffer.pn.pi_->destroy(input.m_blob.m_buffer.pn.pi_);
    }
  }
  return v11.second;
}
