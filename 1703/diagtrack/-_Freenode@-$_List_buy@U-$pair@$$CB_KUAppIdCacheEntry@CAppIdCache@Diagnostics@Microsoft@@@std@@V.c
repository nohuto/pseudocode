/*
 * XREFs of ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180010D38
 * Callers:
 *     ?erase@?$list@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180010C98 (-erase@-$list@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V-$allocat.c)
 *     ??1?$list@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180105288 (--1-$list@U-$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@V-$allocator@U.c)
 *     ??1?$unordered_multimap@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@U?$hash@_K@std@@U?$equal_to@_K@6@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1801053CC (--1-$unordered_multimap@_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@U-$hash@_K@std@@U-.c)
 *     ??1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180105450 (--1CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180105530 (--1CAppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x180011DAC (--1AppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>::_Freenode(
        __int64 a1,
        __int64 a2)
{
  Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry *)(a2 + 24));
  std::_Deallocate((void *)a2, 1uLL, 0xA0uLL);
}
