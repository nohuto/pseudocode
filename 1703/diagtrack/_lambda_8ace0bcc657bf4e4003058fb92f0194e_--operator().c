/*
 * XREFs of _lambda_8ace0bcc657bf4e4003058fb92f0194e_::operator() @ 0x180056EE4
 * Callers:
 *     wil::ResultFromException__lambda_8ace0bcc657bf4e4003058fb92f0194e___ @ 0x180058E78 (wil--ResultFromException__lambda_8ace0bcc657bf4e4003058fb92f0194e___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180056990 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ?RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180056F98 (-RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIFor.c)
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180057230 (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 *     ??$emplace@AEBQEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBQEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800589A0 (--$emplace@AEBQEBGAEAV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180058AE8 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_8ace0bcc657bf4e4003058fb92f0194e_::operator()(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v5; // [rsp+30h] [rbp-20h]
  __int64 v6; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-10h]

  Microsoft::Diagnostics::CMetadata::Create(&v4, *(_QWORD *)*a1);
  if ( v4 )
  {
    v2 = a1[1];
    v3 = *(_BYTE *)(v4 + 12) ? v2 + 48 : v2 + 32;
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::emplace<unsigned short const * const &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
      v3,
      &v6,
      *a1,
      &v4);
    *(_BYTE *)a1[2] = 1;
    std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(&v6, &v4);
    Microsoft::Diagnostics::CMetadataEngine::RegisterForEventUpdates(a1[1], &v6);
    Microsoft::Diagnostics::CMetadataEngine::RegisterForwarders(a1[1], v6 + 40);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
