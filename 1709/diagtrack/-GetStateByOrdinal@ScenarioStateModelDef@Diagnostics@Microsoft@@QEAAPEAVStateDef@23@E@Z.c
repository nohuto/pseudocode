/*
 * XREFs of ?GetStateByOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAPEAVStateDef@23@E@Z @ 0x1800F5550
 * Callers:
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1800F5874 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F7DD8 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::StateDef *__fastcall Microsoft::Diagnostics::ScenarioStateModelDef::GetStateByOrdinal(
        Microsoft::Diagnostics::ScenarioStateModelDef *this,
        char a2)
{
  __int64 i; // rax

  for ( i = *((_QWORD *)this + 22); i != *((_QWORD *)this + 23); i += 8LL )
  {
    if ( **(_BYTE **)i == a2 )
      return *(struct Microsoft::Diagnostics::StateDef **)i;
  }
  return 0LL;
}
