/*
 * XREFs of ??1?$unordered_multimap@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x1800F133C
 * Callers:
 *     _Microsoft::Diagnostics::CTraceSlot::CTraceSlot_::_1_::dtor$3 @ 0x180054143 (_Microsoft--Diagnostics--CTraceSlot--CTraceSlot_--_1_--dtor$3.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180047260 (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 */

void __fastcall std::unordered_multimap<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~unordered_multimap<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(
        __int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v2) >> 3, 8uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear(a1 + 8);
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x28uLL);
}
