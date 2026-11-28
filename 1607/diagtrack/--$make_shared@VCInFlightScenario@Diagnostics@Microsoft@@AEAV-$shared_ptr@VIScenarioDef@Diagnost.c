/*
 * XREFs of ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x1800AA800
 * Callers:
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18000A3AC (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHKPEAPEBG3AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800AC01C (-EscalateScenarioImpl@CUtcApiManager@Diagnostics@Microsoft@@QEAAJUtagDIAGTRACK_SCENARIO_INFORMAT.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     ??0?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18007DCC4 (--0-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18009B658 (-_Reset0@-$_Ptr_base@VCTransition@Diagnostics@Microsoft@@@std@@QEAAXPEAVCTransition@Diagnostics@.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800C2CC8 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CInFlightScenario,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> &>(
        _QWORD *a1,
        __int64 *a2)
{
  GUID *v4; // rdi
  _QWORD v6[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (GUID *)operator new(0x98uLL);
  *(_DWORD *)v4->Data4 = 1;
  *(_DWORD *)&v4->Data4[4] = 1;
  *(_QWORD *)&v4->Data1 = &std::_Ref_count_obj<Microsoft::Diagnostics::CInFlightScenario>::`vftable';
  if ( v4 != (GUID *)-16LL )
  {
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::shared_ptr<Microsoft::Diagnostics::IFilter>(v6, a2);
    Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(v4 + 1);
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<Microsoft::Diagnostics::CTransition>::_Reset0(a1, (__int64)&v4[1], (__int64)v4);
  return a1;
}
