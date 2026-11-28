/*
 * XREFs of ??$_Insert@AEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@std@@@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@AEAU_GUID@@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@U_GUID@@@std@@@std@@U_Iterator_base0@2@@1@@Z @ 0x180109374
 * Callers:
 *     ?ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScenarioStorageState@23@_N@Z @ 0x18010D044 (-ScenarioLoadCallback@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEBVIScenarioDef@23@AEAUScena.c)
 *     ?_Reinsert@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18010F5D0 (-_Reinsert@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Dia.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800166BC (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?erase@?$list@UProcessKey@@V?$allocator@UProcessKey@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@UProcessKey@@@std@@@std@@@2@@Z @ 0x180034A0C (-erase@-$list@UProcessKey@@V-$allocator@UProcessKey@@@std@@@std@@QEAA-AV-$_List_iterator@V-$_Lis.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x1800CB2F4 (-_End@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_U.c)
 *     ?_Check_size@?$_Hash@V?$_Uset_traits@U_GUID@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@UGuidEqualsPredicate@3456@@std@@V?$allocator@U_GUID@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x18010F090 (-_Check_size@-$_Hash@V-$_Uset_traits@U_GUID@@V-$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@D.c)
 *     ?_Insert_bucket@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@0_K@Z @ 0x18010F50C (-_Insert_bucket@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@.c)
 */

__int64 __fastcall std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Insert<_GUID &,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<_GUID>>,std::_Iterator_base0>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        __int64 a4)
{
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  const struct _GUID *v10; // rbx
  const struct _GUID *v11; // r10
  __int64 v12; // r11
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // [rsp+50h] [rbp+8h] BYREF
  __int64 v19; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v20; // [rsp+68h] [rbp+20h]

  v20 = (__int64 *)a4;
  v18 = a1;
  try
  {
    v7 = 0LL;
    v8 = a3;
    v9 = 2LL;
    do
    {
      v7 ^= *v8++;
      --v9;
    }
    while ( v9 );
    v10 = (const struct _GUID *)*std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
                                   a1,
                                   &v19,
                                   v7 & *(_QWORD *)(a1 + 48));
    v13 = 2 * v12;
    v14 = *(_QWORD *)(a1 + 24);
  }
  catch ( ... )
  {
    std::list<ProcessKey>::erase(v18 + 8, &v18, v20);
    throw;
  }
  while ( v10 != *(const struct _GUID **)(v14 + 8 * v13) )
  {
    v10 = *(const struct _GUID **)v10->Data4;
    if ( InlineIsEqualGUID(v11, v10 + 1) )
    {
      std::list<ProcessKey>::erase(a1 + 8, &v19, (__int64 *)a4);
      *(_QWORD *)a2 = v10;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
  }
  v16 = *(_QWORD *)a4;
  if ( v10 != *(const struct _GUID **)a4 )
  {
    **(_QWORD **)(a4 + 8) = v16;
    **(_QWORD **)(v16 + 8) = v10;
    **(_QWORD **)v10->Data4 = a4;
    v17 = *(_QWORD *)v10->Data4;
    *(_QWORD *)v10->Data4 = *(_QWORD *)(v16 + 8);
    *(_QWORD *)(v16 + 8) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v17;
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Insert_bucket(
    a1,
    a4,
    v10,
    v12,
    -2LL);
  try
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Uset_traits<_GUID,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,Microsoft::Diagnostics::Utils::General::GuidEqualsPredicate>,std::allocator<_GUID>,0>>::erase(
      v18,
      &v19,
      v20);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
