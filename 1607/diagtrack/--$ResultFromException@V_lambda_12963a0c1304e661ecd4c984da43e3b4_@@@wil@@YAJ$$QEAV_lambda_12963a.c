/*
 * XREFs of ??$ResultFromException@V_lambda_12963a0c1304e661ecd4c984da43e3b4_@@@wil@@YAJ$$QEAV_lambda_12963a0c1304e661ecd4c984da43e3b4_@@@Z @ 0x1800035E8
 * Callers:
 *     ?InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x180005058 (-InitializeStaticMetadata@CMetadataEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?Create@CMetadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x180003C88 (-Create@CMetadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@st.c)
 *     ??$emplace@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEAPEBGAEAV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180004380 (--$emplace@AEAPEBGAEAV-$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException<_lambda_12963a0c1304e661ecd4c984da43e3b4_>(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  std::_Ref_count_base *v4; // rcx
  __int64 result; // rax
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-28h]
  _BYTE v8[32]; // [rsp+38h] [rbp-20h] BYREF

  try
  {
    Microsoft::Diagnostics::CMetadata::Create(&v6, **(_QWORD **)a1);
    if ( v6 )
    {
      v2 = *(_QWORD *)(a1 + 8);
      v3 = *(_QWORD **)a1;
      if ( *(_BYTE *)(v6 + 12) )
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::emplace<unsigned short const * &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
          v2 + 48,
          v8,
          v3,
          &v6);
      else
        std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CMetadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::CMetadata>>>,0>>::emplace<unsigned short const * &,std::shared_ptr<Microsoft::Diagnostics::CMetadata> &>(
          v2 + 32,
          v8,
          v3,
          &v6);
    }
    v4 = v7;
    if ( v7 )
      std::_Ref_count_base::_Decref(v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
