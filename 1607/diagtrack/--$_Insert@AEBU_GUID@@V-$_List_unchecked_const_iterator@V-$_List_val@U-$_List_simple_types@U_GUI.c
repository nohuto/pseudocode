/*
 * XREFs of ??$_Insert@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x1800B63A0
 * Callers:
 *     ??$emplace@AEBU_GUID@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x1800B7B64 (--$emplace@AEBU_GUID@@@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils.c)
 *     ?_Reinsert@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800BD5DC (-_Reinsert@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180046854 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@_K@Z @ 0x18007DBA0 (-_End@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_compa.c)
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x18007DD20 (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ?GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x1800BA34C (-GetGuidHash@Utils@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800BCC0C (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnosti.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@345@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x1800BD1C0 (-_Insert_bucket@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagno.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Insert<_GUID const &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>(
        __int64 a1,
        __int64 a2,
        const struct _GUID *a3,
        char *a4)
{
  unsigned __int64 GuidHash; // rax
  const struct _GUID *v8; // rdi
  __int64 v9; // r8
  __int64 v10; // r9
  const struct _GUID *v11; // r10
  __int64 v12; // r11
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // [rsp+20h] [rbp-38h]
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  char *v19; // [rsp+78h] [rbp+20h]

  v19 = a4;
  v18 = a1;
  try
  {
    GuidHash = Microsoft::Diagnostics::Utils::GetGuidHash(a3);
    v8 = (const struct _GUID *)*std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::_End(
                                  a1,
                                  v17,
                                  GuidHash & *(_QWORD *)(a1 + 48));
    v10 = 2 * v12;
    v9 = *(_QWORD *)(a1 + 24);
  }
  catch ( ... )
  {
    std::list<ProcessKey>::erase(v18 + 8, &v18, v19);
    throw;
  }
  while ( v8 != *(const struct _GUID **)(v9 + 8 * v10) )
  {
    v8 = *(const struct _GUID **)v8->Data4;
    if ( InlineIsEqualGUID(v11, v8 + 1) )
    {
      std::list<ProcessKey>::erase(a1 + 8, v17, a4);
      *(_QWORD *)a2 = v8;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v14 = *(_QWORD *)a4;
  if ( v8 != *(const struct _GUID **)a4 )
  {
    **((_QWORD **)a4 + 1) = v14;
    **(_QWORD **)(v14 + 8) = v8;
    **(_QWORD **)v8->Data4 = a4;
    v15 = *(_QWORD *)v8->Data4;
    *(_QWORD *)v8->Data4 = *(_QWORD *)(v14 + 8);
    *(_QWORD *)(v14 + 8) = *((_QWORD *)a4 + 1);
    *((_QWORD *)a4 + 1) = v15;
  }
  std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Insert_bucket(
    a1,
    a4,
    v8,
    v12,
    a4,
    -2LL);
  try
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,Microsoft::Diagnostics::Utils::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::erase(
      v18,
      v17,
      v16);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
