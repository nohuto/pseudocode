/*
 * XREFs of ??$make_shared@VCInFlightScenario@Diagnostics@Microsoft@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@0@@Z @ 0x18006401C
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180067470 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$?0AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@?$_Ref_count_obj@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@AEAV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@1@@Z @ 0x180063FB4 (--$-0AEAV-$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@-$_Ref_count_obj@VCInFlightSce.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CInFlightScenario,std::shared_ptr<Microsoft::Diagnostics::IScenarioDef> const &>(
        _QWORD *a1,
        __int64 *a2)
{
  void *v4; // rax

  v4 = operator new(0x50uLL);
  if ( v4 )
    v4 = (void *)std::_Ref_count_obj<Microsoft::Diagnostics::CInFlightScenario>::_Ref_count_obj<Microsoft::Diagnostics::CInFlightScenario>(
                   (__int64)v4,
                   a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHttpRequest>::_Reset0(a1, (__int64)v4 + 16, (__int64)v4);
  return a1;
}
