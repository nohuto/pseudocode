/*
 * XREFs of ??$_Insert@AEBU_GUID@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@U_Nil@1@@Z @ 0x1800B6560
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@@Z @ 0x1800BA6B4 (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180046854 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x18007DBA0 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ??$_Insert@AEBU_GUID@@@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@AEBU_GUID@@@Z @ 0x1800B64F8 (--$_Insert@AEBU_GUID@@@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXV-$_List_unchecked_c.c)
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800BA34C (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800BCC0C (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnosti.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x1800BD1C0 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagno.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Insert<_GUID const &,std::_Nil>(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3)
{
  unsigned __int64 v5; // r15
  const struct _GUID *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  struct _GUID *v9; // r10
  __int64 v11; // rdi
  const struct _GUID *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-38h]
  _QWORD v15[5]; // [rsp+30h] [rbp-28h] BYREF

  try
  {
    v5 = Microsoft::Diagnostics::Utils::GetGuidHash(a3) & *(_QWORD *)(a1 + 48);
    v6 = (const struct _GUID *)*std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::_End(
                                  a1,
                                  v15,
                                  v5);
    v8 = 2 * v5;
    v7 = *(_QWORD *)(a1 + 24);
  }
  catch ( ... )
  {
    throw;
  }
  while ( v6 != *(const struct _GUID **)(v7 + 8 * v8) )
  {
    v6 = *(const struct _GUID **)v6->Data4;
    if ( InlineIsEqualGUID(v9, v6 + 1) )
    {
      *(_QWORD *)a2 = v6;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  std::list<_GUID>::_Insert<_GUID const &>(a1 + 8, **(_QWORD ***)(a1 + 8), v9);
  v11 = **(_QWORD **)(a1 + 8);
  v12 = *(const struct _GUID **)v11;
  if ( v6 != *(const struct _GUID **)v11 )
  {
    **(_QWORD **)(v11 + 8) = v12;
    **(_QWORD **)v12->Data4 = v6;
    **(_QWORD **)v6->Data4 = v11;
    v13 = *(_QWORD *)v6->Data4;
    *(_QWORD *)v6->Data4 = *(_QWORD *)v12->Data4;
    *(_QWORD *)v12->Data4 = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = v13;
  }
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Insert_bucket(
    a1,
    v11,
    v6,
    v5,
    v11,
    -2LL);
  try
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::erase(
      a1,
      v15,
      v14);
    throw;
  }
  *(_QWORD *)a2 = v11;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
