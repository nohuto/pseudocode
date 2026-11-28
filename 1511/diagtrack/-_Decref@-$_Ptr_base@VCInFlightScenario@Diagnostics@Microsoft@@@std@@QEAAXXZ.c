/*
 * XREFs of ?_Decref@?$_Ptr_base@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAXXZ @ 0x180043CF4
 * Callers:
 *     ?ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18005D47C (-ProcessEventMatches@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagnos.c)
 *     ??4?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18006289C (--4-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062900 (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180062D74 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180062F6C (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180065570 (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ?Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@KAEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@7@@Z @ 0x18006734C (-Execute@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@W4ActionExecutionType@@V-$shar.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x180067470 (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?_Destroy@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@2@0@Z @ 0x18007C32C (-_Destroy@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-.c)
 *     ??1IAction@Diagnostics@Microsoft@@UEAA@XZ @ 0x180086804 (--1IAction@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______ptr64_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario____std::shared_ptr_Microsoft::Diagnostics::CInFlightScenario____::_1_::catch$0 @ 0x18009618C (_std--_Uninit_move_std--shared_ptr_Microsoft--Diagnostics--CInFlightScenario______ptr64_std--sha.c)
 *     ??1?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800B757C (--1-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C2070 (--1CWorkItem@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@W4ActionExecutionType@@K@Z @ 0x1800C20A0 (-CheckRunPermissions@CEscalationEngine@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@V-$shared_ptr@VCIn.c)
 *     ??0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@@Z @ 0x1800CD0D8 (--0CWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@Diagnostics.c)
 *     ??0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@5@W4ActionExecutionType@@_N@Z @ 0x1800CD6BC (--0CEscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$shared_ptr@VCInFlightScenario@D.c)
 *     _lambda_f2a3ac724cd667e275101929192025af_::operator() @ 0x1800CD7E4 (_lambda_f2a3ac724cd667e275101929192025af_--operator().c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800CE074 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Delete_this@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800417E0 (-_Delete_this@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180043CE0 (-_Destroy@-$_Ref_count@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18007D180 (-_Destroy@-$_Ref_count_obj@VCInFlightScenario@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

__int64 __fastcall std::_Ptr_base<Microsoft::Diagnostics::CInFlightScenario>::_Decref(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax
  void *(__fastcall *v3)(__int64); // rdi
  __int64 (__fastcall *v4)(__int64); // rdi

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      v3 = **(void *(__fastcall ***)(__int64))v1;
      if ( v3 == std::_Ref_count<Microsoft::Diagnostics::CInFlightScenario>::_Destroy )
      {
        std::_Ref_count<Microsoft::Diagnostics::CInFlightScenario>::_Destroy(v1);
      }
      else if ( (char *)v3 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CInFlightScenario>::_Destroy )
      {
        std::_Ref_count_obj<Microsoft::Diagnostics::CInFlightScenario>::_Destroy(v1);
      }
      else
      {
        v3(v1);
      }
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 12), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
      {
        v4 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL);
        if ( v4 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this )
          return std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Delete_this(v1);
        else
          return v4(v1);
      }
    }
  }
  return result;
}
