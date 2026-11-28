/*
 * XREFs of _lambda_aed5168fa971c17c391a708ad1757195_::operator() @ 0x180004670
 * Callers:
 *     ??$ResultFromException@V_lambda_aed5168fa971c17c391a708ad1757195_@@@wil@@YAJ$$QEAV_lambda_aed5168fa971c17c391a708ad1757195_@@@Z @ 0x180003C60 (--$ResultFromException@V_lambda_aed5168fa971c17c391a708ad1757195_@@@wil@@YAJ$$QEAV_lambda_aed516.c)
 * Callees:
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180002F5C (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180003C88 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 *     ??$emplace@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180004380 (--$emplace@AEAPEBGAEAV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x1800048B4 (-RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIFor.c)
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180004CEC (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_aed5168fa971c17c391a708ad1757195_::operator()(__int64 a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rcx
  __int64 v4; // [rsp+28h] [rbp-28h] BYREF
  std::_Ref_count_base *v5; // [rsp+30h] [rbp-20h]
  __int64 v6; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-10h]

  Microsoft::Diagnostics::CMetadata::Create(&v4);
  if ( v4 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = (__int64 *)(*(_BYTE *)(v4 + 12) ? v2 + 48 : v2 + 32);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::emplace<unsigned short const * &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
      v3,
      (__int64)&v6,
      *(_QWORD *)a1,
      (__int64)&v4);
    **(_BYTE **)(a1 + 16) = 1;
    std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(&v6, &v4);
    Microsoft::Diagnostics::CMetadataEngine::RegisterForEventUpdates(*(_QWORD *)(a1 + 8), &v6);
    Microsoft::Diagnostics::CMetadataEngine::RegisterForwarders(*(_QWORD *)(a1 + 8), v6 + 40);
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
