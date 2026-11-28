/*
 * XREFs of ??1?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180117DE4
 * Callers:
 *     _Microsoft::Diagnostics::MiniSlot::MiniSlot_::_1_::dtor$16 @ 0x180117D59 (_Microsoft--Diagnostics--MiniSlot--MiniSlot_--_1_--dtor$16.c)
 * Callees:
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18011A8AC (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 */

void __fastcall std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::~list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>(
        char **a1)
{
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear();
  std::_Deallocate(*a1, 1uLL, 0x60uLL);
}
