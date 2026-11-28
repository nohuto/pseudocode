/*
 * XREFs of ??0CoInitializeWrapper@@QEAA@K@Z @ 0x1800309E8
 * Callers:
 *     ?Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVScenarioInst@23@PEAVWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180015430 (-Execute@CreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     RunDll32Main @ 0x180033F30 (RunDll32Main.c)
 *     ?QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x180173540 (-QueryCensusTaskEnabled@CensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 *     ?Parse@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801A0BC0 (-Parse@CreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007FE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

CoInitializeWrapper *__fastcall CoInitializeWrapper::CoInitializeWrapper(CoInitializeWrapper *this)
{
  HRESULT v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      10LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\CoInitializeWrapper.h",
      (const char *)(unsigned int)v2);
    __debugbreak();
  }
  return this;
}
