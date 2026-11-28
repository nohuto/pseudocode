/*
 * XREFs of ??$?0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@X$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@Z @ 0x1800F6528
 * Callers:
 *     ??$_Buynode@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@?$_List_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@$$QEAUMiniSlotTraceCluster@CMiniSlot@Diagnostics@Microsoft@@@Z @ 0x1800F6668 (--$_Buynode@AEAV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UMiniSlotTraceClust.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>::pair<std::wstring const,Microsoft::Diagnostics::CMiniSlot::MiniSlotTraceCluster>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 result; // rax

  std::wstring::wstring(a1, a2);
  *(_OWORD *)(a1 + 32) = *(_OWORD *)a3;
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(a3 + 16);
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a3 + 24);
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a3 + 32);
  *(_QWORD *)(a1 + 72) = *(_QWORD *)(a3 + 40);
  result = a1;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  return result;
}
