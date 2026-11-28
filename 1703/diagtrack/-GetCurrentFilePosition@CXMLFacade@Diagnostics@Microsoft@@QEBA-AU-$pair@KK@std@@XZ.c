/*
 * XREFs of ?GetCurrentFilePosition@CXMLFacade@Diagnostics@Microsoft@@QEBA?AU?$pair@KK@std@@XZ @ 0x18011F0B4
 * Callers:
 *     ?InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@PEBGPEAVCParsingErrorInfo@23@@Z @ 0x18011F3B0 (-InitializeParser@CScenarioStorageXmlFile@Diagnostics@Microsoft@@CAJAEAVCXMLFacade@23@PEBGPEAVCP.c)
 *     ?Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x18011FF24 (-Parse@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 *     ?ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@AEAV?$map@U_GUID@@V?$tuple@KKW4ScenarioType@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x1801204B8 (-ParseOneScenario@CScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAKPEAV.c)
 *     ?ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@W4ScenarioType@@@Z @ 0x180120C30 (-ProcessScenarios@CScenarioStorageXmlFile@Diagnostics@Microsoft@@UEAAJPEBGPEAVCParsingErrorInfo@.c)
 *     _lambda_08f7c1850dab9ccfa76334485f2c1358_::operator() @ 0x180124C14 (_lambda_08f7c1850dab9ccfa76334485f2c1358_--operator().c)
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z @ 0x1801253A4 (-Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z.c)
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180126F20 (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsi.c)
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x18012773C (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180128740 (-ParseFilters@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1801291EC (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 *     ?ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180129988 (-ParseTriggers@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 *     ?Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18012E508 (-Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingS.c)
 *     ?Parse@CStateDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@PEAVCParsingErrorInfo@23@@Z @ 0x180135F3C (-Parse@CStateDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCSc.c)
 *     ?Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180137DF0 (-Parse@CDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInf.c)
 *     ?ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x180138DB0 (-ParsePropertySelector@CDualPropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAV.c)
 *     ?Parse@CFileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013BC80 (-Parse@CFileInfoFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013DE60 (-Parse@CRegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?Parse@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013F050 (-Parse@CServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorIn.c)
 *     ?Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18013FFE0 (-Parse@CSinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 *     ?ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180140AD0 (-ParsePropertySelector@CSinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     ?Parse@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801423A0 (-Parse@CTelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErr.c)
 *     ?Parse@CETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180158910 (-Parse@CETWTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 *     ?Parse@CTimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18015E650 (-Parse@CTimeTriggerDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z.c)
 *     ?Parse@CGetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180176970 (-Parse@CGetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@.c)
 *     ?Parse@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18017DD70 (-Parse@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsing.c)
 *     ?Parse@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18017FFA0 (-Parse@CGetProcessDumpActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 *     ?Parse@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1801829B0 (-Parse@CGetRegKeyActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180183D70 (-Parse@CGetWNFStateActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?ParseExplicitScope@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180184450 (-ParseExplicitScope@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPar.c)
 *     ?ParseStateNames@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAK@Z @ 0x1801847EC (-ParseStateNames@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsin.c)
 *     ?ParseWnfStructure@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180184AE0 (-ParseWnfStructure@CGetWNFStateActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPars.c)
 *     ?Parse@CSnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180185E70 (-Parse@CSnapTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@CStartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180186A20 (-Parse@CStartTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSta.c)
 *     ?Parse@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180187770 (-Parse@CGetShutdownTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioPars.c)
 *     ?Parse@CStopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180187D70 (-Parse@CStopTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@CToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180188600 (-Parse@CToggleTraceActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?Parse@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018B330 (-Parse@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUS.c)
 *     ?ParseCaptureState@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018C5C0 (-ParseCaptureState@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFac.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018CAD4 (-ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23.c)
 *     ?Parse@CDelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018E100 (-Parse@CDelayActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@P.c)
 *     ?Parse@CRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018EC80 (-Parse@CRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@P.c)
 *     ?Parse@CEnableRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018F240 (-Parse@CEnableRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?Parse@CSnapRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018F700 (-Parse@CSnapRADARActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@CCreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018FC50 (-Parse@CCreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 *     ?Parse@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180193250 (-Parse@CRunExeWithArgsActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 *     ?Parse@CSoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180196590 (-Parse@CSoftLandingActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?Parse@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180196FE0 (-Parse@CGetFileInfoActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingSt.c)
 *     ?Parse@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x180197A80 (-Parse@CStartImpersonationActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioPa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

_DWORD *__fastcall Microsoft::Diagnostics::CXMLFacade::GetCurrentFilePosition(_QWORD *a1, _DWORD *a2)
{
  __int64 v3; // rcx
  int v6; // [rsp+30h] [rbp+8h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = *a1;
  v6 = 0;
  v7 = 0;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v3 + 168LL))(v3, &v6);
    (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 176LL))(*a1, &v7);
    *a2 = v6;
    a2[1] = v7;
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
  }
  return a2;
}
