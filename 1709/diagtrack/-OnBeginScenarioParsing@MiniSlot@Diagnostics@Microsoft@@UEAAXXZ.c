/*
 * XREFs of ?OnBeginScenarioParsing@MiniSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801189F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Init@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1800CE048 (-_Init@-$_Hash@V-$_Uset_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 *     ?OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010C110 (-OnBeginScenarioParsing@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18011A8AC (-clear@-$list@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlo.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::MiniSlot::OnBeginScenarioParsing(Microsoft::Diagnostics::MiniSlot *this)
{
  Microsoft::Diagnostics::TraceSlot::OnBeginScenarioParsing(this);
  std::list<std::pair<std::wstring const,Microsoft::Diagnostics::MiniSlot::MiniSlotTraceCluster>>::clear((char *)this + 576);
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Init(
    (__int64)this + 568,
    8LL);
  *((_DWORD *)this + 158) = 0;
}
