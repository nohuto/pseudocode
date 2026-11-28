/*
 * XREFs of ?AddTrace@TraceManager@Diagnostics@Microsoft@@QEAAXW4TraceSlotType@23@AEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4TracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x1800A2AEC
 * Callers:
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z @ 0x1800AA298 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG_K@Z.c)
 *     ?CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUWprDecodedTraceProfile@23@AEBV?$unordered_map@U_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@3@V?$allocator@U?$pair@$$CBU_GUID@@V?$unique_ptr@VSelfDiagProfile@Diagnostics@Microsoft@@U?$default_delete@VSelfDiagProfile@Diagnostics@Microsoft@@@std@@@std@@@std@@@3@@std@@@Z @ 0x1800C3048 (-CoalesceSelfDiagnosisProfiles@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUWprDecodedTraceProf.c)
 *     ?Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@_N@Z @ 0x1800EE094 (-Parse@ScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAV.c)
 *     ?Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180196BC0 (-Parse@StartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 *     ?Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180198390 (-Parse@GetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsin.c)
 *     ?Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180199120 (-Parse@ToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x18019BFD0 (-Parse@ToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUSce.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4TracePriority@23@AEBUAddTraceMetadata@23@@Z @ 0x18010B304 (-AddTrace@TraceSlot@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEBUWprDecodedTraceProfile@23@_KW4Tra.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::TraceManager::AddTrace(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7)
{
  __int64 v9; // r14
  const char *v11; // r9
  int v12; // eax
  _Mtx_t v13; // [rsp+38h] [rbp-20h] BYREF
  char v14; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v9 = a2;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (struct _Mtx_internal_imp_t *)(a1 + 184));
  try
  {
    Microsoft::Diagnostics::TraceSlot::AddTrace(*(_QWORD *)(a1 + 8 * v9 + 8), a3, a4, a5, a6, a7, -2LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x29,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v11);
  }
  if ( v14 )
  {
    v12 = _Mtx_unlock(v13);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
