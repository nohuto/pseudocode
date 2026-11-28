/*
 * XREFs of ??1?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180122400
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$2 @ 0x1800947AD (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$2.c)
 * Callees:
 *     ?clear@?$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAXXZ @ 0x1801230A4 (-clear@-$list@UCacheListEntry@CScenarioCacheLRU@Diagnostics@Microsoft@@V-$allocator@UCacheListEn.c)
 */

void __fastcall std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::~list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>(
        char **a1)
{
  std::list<Microsoft::Diagnostics::CScenarioCacheLRU::CacheListEntry>::clear();
  std::_Deallocate(*a1, 1uLL, 0x28uLL);
}
