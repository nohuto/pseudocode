/*
 * XREFs of ??$make_shared@VCEscalationWorkItem@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@6@AEAW4ActionExecutionType@@AEA_N@std@@YA?AV?$shared_ptr@VCEscalationWorkItem@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@0@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@0@AEAW4ActionExecutionType@@AEA_N@Z @ 0x1800C1EF0
 * Callers:
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     ??$?0AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@2@AEAW4ActionExecutionType@@AEA_N@?$_Ref_count_obj@VCEscalationWorkItem@Diagnostics@Microsoft@@@std@@QEAA@AEBU_GUID@@AEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@1@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@1@AEAW4ActionExecutionType@@AEA_N@Z @ 0x1800C1A2C (--$-0AEBU_GUID@@AEAV-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV-$vector@V-.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::CEscalationWorkItem,_GUID const &,std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario> &,std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>> const &,enum ActionExecutionType &,bool &>(
        _QWORD *a1,
        int a2,
        __int64 *a3,
        int a4,
        char *a5,
        char *a6)
{
  __int64 v10; // rdi
  void *v11; // rax

  v10 = 0LL;
  v11 = operator new(0x60uLL);
  if ( v11 )
    v10 = std::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>::_Ref_count_obj<Microsoft::Diagnostics::CEscalationWorkItem>(
            (__int64)v11,
            a2,
            a3,
            a4,
            a5,
            a6);
  a1[1] = v10;
  *a1 = v10 + 16;
  return a1;
}
