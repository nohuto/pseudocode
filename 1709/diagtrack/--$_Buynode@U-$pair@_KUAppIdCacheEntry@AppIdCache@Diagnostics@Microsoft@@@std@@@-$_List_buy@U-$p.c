/*
 * XREFs of ??$_Buynode@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1800B6154
 * Callers:
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800B6564 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 * Callees:
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800B4AB0 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnosti.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x1800B63E0 (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Buynode<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rbx
  char *v9; // [rsp+40h] [rbp+8h]

  v5 = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>::_Buynode0(
         a1,
         a2,
         a3);
  v6 = v5;
  v9 = (char *)v5;
  try
  {
    v7 = v5 + 2;
    if ( v5 != (_QWORD *)-16LL )
    {
      *v7 = *(_QWORD *)std::forward<unsigned __int64>(a4);
      Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry(v7 + 1, a4 + 8);
    }
  }
  catch ( ... )
  {
    std::_Deallocate(v9, 1uLL, 0xA0uLL);
    throw;
  }
  return v6;
}
