/*
 * XREFs of ??1?$unordered_map@U_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAA@XZ @ 0x180106B30
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$1 @ 0x18010B24B (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$3 @ 0x18010B26E (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$3.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180004E20 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAXXZ @ 0x18010935C (-clear@-$list@U-$pair@$$CBU_GUID@@V-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@.c)
 */

void __fastcall std::unordered_map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>::~unordered_map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>>(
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
  std::list<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::clear(a1 + 8);
  std::_Deallocate(*(char **)(a1 + 8), 1uLL, 0x38uLL);
}
