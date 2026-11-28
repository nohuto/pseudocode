/*
 * XREFs of ??0CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180045EEC
 * Callers:
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020360 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180003A04 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Micro.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180046224 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnost.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x180046288 (-_Buynode0@-$_List_alloc@U-$_List_base_types@V-$_List_iterator@V-$_List_val@U-$_List_simple_type.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CAppIdCache *__fastcall Microsoft::Diagnostics::CAppIdCache::CAppIdCache(
        Microsoft::Diagnostics::CAppIdCache *this)
{
  bool v2; // r8
  __int64 v3; // rcx

  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>::_Buynode0(this);
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *(_DWORD *)this = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>,0>>::_Init(
    this,
    8LL,
    v2);
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 8) = std::_List_alloc<std::_List_base_types<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>::_Buynode0(
                            v3,
                            0LL,
                            0LL);
  return this;
}
