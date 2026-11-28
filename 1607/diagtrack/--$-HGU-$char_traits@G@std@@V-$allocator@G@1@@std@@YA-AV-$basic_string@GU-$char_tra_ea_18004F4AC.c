/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@PEBG$$QEAV10@@Z @ 0x18004F4AC
 * Callers:
 *     ?GetProducerId@CETWTrigger@Diagnostics@Microsoft@@UEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180023D90 (-GetProducerId@CETWTrigger@Diagnostics@Microsoft@@UEBA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x18002B420 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 *     _lambda_82b32b9f0bcebb18aba8c22d2f02df46_::operator() @ 0x18008A25C (_lambda_82b32b9f0bcebb18aba8c22d2f02df46_--operator().c)
 *     ?GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800BA234 (-GetEtwForwarderByGuid@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VIForwarder@D.c)
 *     ?Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180134A00 (-Execute@CRADARAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?length@?$char_traits@G@std@@SA_KPEBG@Z @ 0x18001D6EC (-length@-$char_traits@G@std@@SA_KPEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z @ 0x18002E9F4 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG0@Z.c)
 */

_QWORD *__fastcall std::operator+<unsigned short>(_QWORD *a1, _WORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  _QWORD *v6; // r10
  _QWORD *v7; // rax

  v3 = std::char_traits<unsigned short>::length(a2);
  v7 = (_QWORD *)std::wstring::insert(v6, v4, v5, v3);
  std::wstring::wstring(a1, v7);
  return a1;
}
