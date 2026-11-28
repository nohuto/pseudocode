/*
 * XREFs of ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@5678@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@2@@std@@QEAAAEAV?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180008CCC
 * Callers:
 *     ?AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefinition@23@@Z @ 0x1800548E8 (-AddVortexEndpointConfig@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEBUVortexEndpointDefi.c)
 * Callees:
 *     ??$emplace@AEBUpiecewise_construct_t@std@@V?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$tuple@$$V@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@std@@@std@@@std@@_N@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180008C48 (--$emplace@AEBUpiecewise_construct_t@std@@V-$tuple@AEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$array@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@$02@2@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180090D44 (-lower_bound@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 */

__int64 __fastcall std::unordered_map<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>>::operator[](
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  std::_Hash<std::_Umap_traits<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>,0>>::lower_bound(
    a1,
    &v7,
    a2);
  v4 = v7;
  if ( v7 == *(_QWORD *)(a1 + 8) )
  {
    v7 = a2;
    std::_Hash<std::_Umap_traits<std::wstring,std::array<std::pair<std::wstring,std::wstring>,3>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::array<std::pair<std::wstring,std::wstring>,3>>>,0>>::emplace<std::piecewise_construct_t const &,std::tuple<std::wstring const &>,std::tuple<>>(
      a1,
      (__int64)v6);
    v4 = v6[0];
  }
  return v4 + 48;
}
