/*
 * XREFs of ??1?$unordered_multimap@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@U?$hash@_K@std@@U?$equal_to@_K@6@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800B08D0
 * Callers:
 *     _Microsoft::Diagnostics::AppIdCache::AppIdCache_::_1_::dtor$0 @ 0x1800B01D9 (_Microsoft--Diagnostics--AppIdCache--AppIdCache_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800B4BD8 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-.c)
 */

void __fastcall std::unordered_multimap<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>::~unordered_multimap<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>(
        __int64 a1)
{
  char *v2; // rcx
  _QWORD **v3; // rax
  _QWORD *v4; // rdx
  _QWORD *v5; // rbx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v3 = *(_QWORD ***)(a1 + 8);
  v4 = *v3;
  *v3 = v3;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( v4 != *(_QWORD **)(a1 + 8) )
  {
    do
    {
      v5 = (_QWORD *)*v4;
      std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Freenode();
      v4 = v5;
    }
    while ( v5 != *(_QWORD **)(a1 + 8) );
  }
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0xA0uLL);
}
