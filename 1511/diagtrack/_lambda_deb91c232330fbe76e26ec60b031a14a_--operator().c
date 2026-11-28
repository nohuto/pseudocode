/*
 * XREFs of _lambda_deb91c232330fbe76e26ec60b031a14a_::operator() @ 0x180025D40
 * Callers:
 *     ??$ResultFromException@V_lambda_deb91c232330fbe76e26ec60b031a14a_@@@wil@@YAJ$$QEAV_lambda_deb91c232330fbe76e26ec60b031a14a_@@@Z @ 0x1800257A4 (--$ResultFromException@V_lambda_deb91c232330fbe76e26ec60b031a14a_@@@wil@@YAJ$$QEAV_lambda_deb91c.c)
 * Callees:
 *     ?CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x1800257CC (-CreateMetadata@CMetadataFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics.c)
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180025D10 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ?RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180026558 (-RegisterForwarders@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIFor.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180067564 (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 *     ??$emplace@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180067E3C (--$emplace@AEAPEBGAEAV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall lambda_deb91c232330fbe76e26ec60b031a14a_::operator()(void ***a1)
{
  __int64 v2; // rdx
  void **v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-50h] BYREF
  std::_Ref_count_base *v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  std::_Ref_count_base *v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  _BYTE Src[32]; // [rsp+48h] [rbp-28h] BYREF

  v9 = -2LL;
  std::wstring::wstring(Src, **a1);
  Microsoft::Diagnostics::CMetadataFactory::CreateMetadata(&v5, (__int64)Src);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(Src, v2, 0LL);
  if ( v5 )
  {
    v3 = a1[1];
    v4 = (__int64)(*(_BYTE *)(v5 + 12) ? v3 + 10 : v3 + 8);
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::emplace<unsigned short const * &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
      v4,
      &v7,
      *a1,
      &v5);
    *(_BYTE *)a1[2] = 1;
    std::static_pointer_cast<Microsoft::Diagnostics::CEventBasedMetadata,Microsoft::Diagnostics::CMetadata>(&v7, &v5);
    Microsoft::Diagnostics::CMetadataEngine::RegisterForEventUpdates(a1[1], &v7);
    Microsoft::Diagnostics::CMetadataEngine::RegisterForwarders(a1[1], v7 + 40);
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
}
