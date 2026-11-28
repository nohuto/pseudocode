/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800782AC
 * Callers:
 *     ?GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA?AV?$CIteratorSmartRef@VCAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVCAppIdKey@23@@Z @ 0x18003A794 (-GetCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA-AV-$CIteratorSmartRef@VCAppIdCache@Diagno.c)
 *     ?_Reinsert@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x180077ECC (-_Reinsert@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uha.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@456@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@2@_K@Z @ 0x18000E82C (-_End@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$v.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEBA_KAEB_K@Z @ 0x18001F138 (-_Hashval@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAXXZ @ 0x1800783C8 (-_Check_size@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@V-$_U.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Insert<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>(
        __int64 **a1,
        __int64 a2,
        const unsigned __int8 *a3,
        __int64 a4)
{
  unsigned __int64 v8; // rax
  __int64 v9; // r10
  __int64 *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r10
  __int64 *v14; // rdx
  __int64 *v15; // rax
  __int64 *v17; // rax
  __int64 v18; // rcx
  __int64 v19[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v21; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v22; // [rsp+68h] [rbp+20h]

  v22 = (__int64 *)a4;
  try
  {
    v8 = std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Hashval(
           (__int64)a1,
           a3);
    v10 = (__int64 *)*std::_Hash<std::_Umap_traits<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,std::_Uhash_compare<std::wstring,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate>,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,0>>::_End(
                        a1,
                        v19,
                        v8);
    while ( v10 != (__int64 *)a1[2][2 * v9] )
    {
      v10 = (__int64 *)v10[1];
      if ( *(_QWORD *)a3 == v10[2] )
      {
        v10 = (__int64 *)*v10;
        goto LABEL_16;
      }
    }
  }
  catch ( ... )
  {
    std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::erase(
      a1,
      &v21,
      v22);
    throw;
  }
LABEL_16:
  v11 = *(_QWORD *)a4;
  if ( v10 != *(__int64 **)a4 )
  {
    **(_QWORD **)(a4 + 8) = v11;
    **(_QWORD **)(v11 + 8) = v10;
    *(_QWORD *)v10[1] = a4;
    v12 = v10[1];
    v10[1] = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = *(_QWORD *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v12;
  }
  v13 = 2 * v9;
  v14 = a1[2];
  v15 = (__int64 *)v14[v13];
  if ( v15 == *a1 )
  {
    v14[v13] = a4;
    a1[2][v13 + 1] = a4;
  }
  else if ( v15 == v10 )
  {
    v14[v13] = a4;
  }
  else
  {
    v17 = (__int64 *)v14[v13 + 1];
    v18 = *v17;
    v14[v13 + 1] = *v17;
    if ( v18 != a4 )
      a1[2][v13 + 1] = *(_QWORD *)(a1[2][v13 + 1] + 8);
  }
  try
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::_Check_size(a1);
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>,1>>::erase(
      a1,
      (__int64)&v21,
      a4);
    throw;
  }
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
