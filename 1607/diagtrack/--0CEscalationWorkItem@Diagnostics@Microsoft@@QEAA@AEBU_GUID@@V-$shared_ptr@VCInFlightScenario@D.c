/*
 * XREFs of ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@PEBG_NW4ActionExecutionType@@5@Z @ 0x1800DA950
 * Callers:
 *     ??$?0AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@2@V?$function@$$A6AXJ@Z@2@AEAPEBGAEA_NAEAW4ActionExecutionType@@AEA_N@?$_Ref_count_obj@VCEscalationWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@1@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@1@$$QEAV?$function@$$A6AXJ@Z@1@AEAPEBGAEA_NAEAW4ActionExecutionType@@5@Z @ 0x1800CA404 (--$-0AEBU_GUID@@AEAV-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV-$vector@V-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$shared_ptr@J@std@@QEAA@AEBV01@@Z @ 0x18009957C (--0-$shared_ptr@J@std@@QEAA@AEBV01@@Z.c)
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@$$QEAV?$function@$$A6AXJ@Z@5@@Z @ 0x1800DA248 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CEscalationWorkItem(
        __int64 a1,
        _OWORD *a2,
        __int64 *a3,
        __int64 **a4,
        __int64 a5,
        char *a6,
        char a7,
        char a8,
        char a9)
{
  __int64 *v13; // rax
  std::_Ref_count_base *v14; // rcx
  _QWORD v16[6]; // [rsp+38h] [rbp-30h] BYREF

  v13 = std::shared_ptr<long>::shared_ptr<long>(v16, a3);
  Microsoft::Diagnostics::CWorkItem::CWorkItem(a1, a2, v13, a4, a5);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CEscalationWorkItem::`vftable';
  *(_BYTE *)(a1 + 136) = a8;
  *(_BYTE *)(a1 + 137) = a9;
  std::wstring::wstring((char *)(a1 + 144), a6);
  *(_BYTE *)(a1 + 176) = a7;
  v14 = (std::_Ref_count_base *)a3[1];
  if ( v14 )
    std::_Ref_count_base::_Decref(v14);
  return a1;
}
