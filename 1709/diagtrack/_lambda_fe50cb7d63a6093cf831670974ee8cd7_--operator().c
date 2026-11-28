/*
 * XREFs of _lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator() @ 0x180098E5C
 * Callers:
 *     wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___ @ 0x18009795C (wil--ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7___.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$emplace@AEBQEBGAEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@_N@1@AEBQEBGAEAV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800985DC (--$emplace@AEBQEBGAEAV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree@V-$_Tmap_trai.c)
 *     ?RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180099980 (-RegisterForEventUpdates@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VEventBased.c)
 *     ?RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$vector@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@2@@std@@@Z @ 0x180099A90 (-RegisterForwarders@MetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$vector@V-$shared_ptr@VIForw.c)
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@PEBG@Z @ 0x1800B5D6C (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fe50cb7d63a6093cf831670974ee8cd7_::operator()(_WORD ***a1)
{
  _WORD **v2; // rcx
  __int64 v3; // rcx
  char *v4; // rdx
  std::_Ref_count_base *v5; // rbx
  __int64 v6; // [rsp+28h] [rbp-48h] BYREF
  std::_Ref_count_base *v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  std::_Ref_count_base *v9; // [rsp+40h] [rbp-30h]
  char v10; // [rsp+48h] [rbp-28h] BYREF
  char v11; // [rsp+58h] [rbp-18h] BYREF

  Microsoft::Diagnostics::Metadata::Create(&v6, **a1);
  if ( v6 )
  {
    v2 = a1[1];
    if ( *(_BYTE *)(v6 + 12) )
    {
      v3 = (__int64)(v2 + 6);
      v4 = &v10;
    }
    else
    {
      v3 = (__int64)(v2 + 4);
      v4 = &v11;
    }
    std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Microsoft::Diagnostics::Metadata>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>,0>>::emplace<unsigned short const * const &,std::shared_ptr<Microsoft::Diagnostics::Metadata> &>(
      v3,
      (__int64)v4,
      *a1,
      &v6);
    *(_BYTE *)a1[2] = 1;
    v5 = v7;
    if ( v7 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7 + 2);
      v5 = v7;
    }
    v9 = v5;
    v8 = v6;
    Microsoft::Diagnostics::MetadataEngine::RegisterForEventUpdates(a1[1], &v8);
    Microsoft::Diagnostics::MetadataEngine::RegisterForwarders(a1[1], v8 + 40);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
  }
  else
  {
    v5 = v7;
  }
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
