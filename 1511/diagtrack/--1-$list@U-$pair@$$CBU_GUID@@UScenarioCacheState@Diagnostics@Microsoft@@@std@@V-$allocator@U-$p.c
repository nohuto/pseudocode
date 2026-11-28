/*
 * XREFs of ??1?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800023E8
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$7 @ 0x18008E0A3 (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU_::_1_::dtor$12 @ 0x18008E0CF (_Microsoft--Diagnostics--CScenarioCacheLRU--CScenarioCacheLRU_--_1_--dtor$12.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18000D7A4 (-clear@-$list@U-$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V-$allocator@.c)
 */

void __fastcall std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::~list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>(
        void **a1)
{
  std::list<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::clear(a1);
  operator delete(*a1);
}
