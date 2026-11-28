/*
 * XREFs of ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800B649C
 * Callers:
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800B0474 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B1418 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 * Callees:
 *     ?erase@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800B6910 (-erase@-$_Hash@V-$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?erase@?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800B69D8 (-erase@-$list@PEBVITriggerDef@Diagnostics@Microsoft@@V-$allocator@PEBVITriggerDef@Diagnostics@Mi.c)
 *     ??$_Buynode@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$_List_buy@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800F3F14 (--$_Buynode@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAppIdCacheEnt.c)
 */

__int64 *__fastcall Microsoft::Diagnostics::AppIdCache::Dereference(__int64 a1, __int64 **a2)
{
  __int64 *result; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rax
  char v11; // [rsp+48h] [rbp+10h] BYREF
  char v12; // [rsp+50h] [rbp+18h] BYREF

  --(*a2)[18];
  result = *a2;
  if ( !(*a2)[18] )
  {
    while ( *(_QWORD *)(a1 + 72) >= 0x14uLL )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8LL);
      v6 = *(_QWORD *)(v5 + 16);
      std::list<Microsoft::Diagnostics::ITriggerDef const *>::erase(a1 + 64, &v11, v5);
      std::_Hash<std::_Umap_traits<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>,1>>::erase(
        a1,
        &v12,
        v6);
    }
    v7 = *(_QWORD **)(a1 + 64);
    v8 = *v7;
    v9 = std::_List_buy<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::_Buynode<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>> const &>(
           a1,
           *v7,
           *(_QWORD *)(*v7 + 8LL),
           a2);
    v10 = *(_QWORD *)(a1 + 72);
    if ( v10 == 0xAAAAAAAAAAAAAA9LL )
      std::_Xlength_error("list<T> too long");
    *(_QWORD *)(a1 + 72) = v10 + 1;
    *(_QWORD *)(v8 + 8) = v9;
    result = *(__int64 **)(v9 + 8);
    *result = v9;
  }
  return result;
}
