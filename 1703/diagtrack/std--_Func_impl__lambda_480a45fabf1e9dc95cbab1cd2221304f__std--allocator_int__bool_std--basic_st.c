/*
 * XREFs of std::_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180017BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateSettingsEndpointFromRegKey@CSettingsEndpoint@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x180005528 (-CreateSettingsEndpointFromRegKey@CSettingsEndpoint@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VCS.c)
 *     ??1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ @ 0x180007A3C (--1CSettingsEndpoint@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@String@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@4567@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAV?$unique_ptr@VCSettingsEndpoint@Diagnostics@Microsoft@@U?$default_delete@VCSettingsEndpoint@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800111C8 (--$emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$unique_ptr@VCSett.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??$emplace_back@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800D3BA4 (--$emplace_back@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@V-$ba.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl__lambda_480a45fabf1e9dc95cbab1cd2221304f__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_____ptr64_::_Do_call(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CSettingsEndpoint *v4; // rbx
  _BYTE v6[32]; // [rsp+28h] [rbp-20h] BYREF
  void *Block; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::Diagnostics::CSettingsEndpoint::CreateSettingsEndpointFromRegKey(&Block, a2);
  v4 = (Microsoft::Diagnostics::CSettingsEndpoint *)Block;
  if ( Block )
  {
    if ( (unsigned int)(*((_DWORD *)Block + 18) - 3) <= 1 )
    {
      std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::String::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>>,0>>::emplace<std::wstring const &,std::unique_ptr<Microsoft::Diagnostics::CSettingsEndpoint>>(
        *(_QWORD *)(a1 + 16) + 704LL,
        (__int64)v6,
        a2,
        (__int64 *)&Block);
      v4 = (Microsoft::Diagnostics::CSettingsEndpoint *)Block;
    }
  }
  else
  {
    std::vector<std::wstring>::emplace_back<std::wstring const &>(*(_QWORD *)(a1 + 8), a2);
  }
  if ( v4 )
  {
    Microsoft::Diagnostics::CSettingsEndpoint::~CSettingsEndpoint(v4);
    operator delete(v4);
  }
  return 1;
}
