/*
 * XREFs of ?ParseStateModel@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18012994C
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z @ 0x1801253A4 (-Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18012E508 (-Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingS.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::ParseStateModel(
        Microsoft::Diagnostics::CScenarioStateModelDef **this,
        struct Microsoft::Diagnostics::CXMLFacade *a2,
        struct ScenarioParsingState *a3,
        struct Microsoft::Diagnostics::CParsingErrorInfo *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = Microsoft::Diagnostics::CScenarioStateModelDef::Parse(this[40], a2, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)(unsigned int)v4);
  return v5;
}
