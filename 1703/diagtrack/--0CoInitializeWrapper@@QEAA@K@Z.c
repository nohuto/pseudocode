/*
 * XREFs of ??0CoInitializeWrapper@@QEAA@K@Z @ 0x180002698
 * Callers:
 *     ?QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z @ 0x180002220 (-QueryCensusTaskEnabled@CCensusTaskData@Diagnostics@Microsoft@@IEAAJQEBG0@Z.c)
 *     ?Execute@CCreateSifActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBVCScenarioInst@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x180085690 (-Execute@CCreateSifActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@@.c)
 *     RunDll32Main @ 0x1800D0070 (RunDll32Main.c)
 *     ?Parse@CCreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18018FC50 (-Parse@CCreateSifActionDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@AEAUScenarioParsingStat.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

CoInitializeWrapper *__fastcall CoInitializeWrapper::CoInitializeWrapper(CoInitializeWrapper *this)
{
  HRESULT v2; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 0);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x16,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\CoInitializeWrapper.h",
      (const char *)(unsigned int)v2,
      v4);
    __debugbreak();
  }
  return this;
}
