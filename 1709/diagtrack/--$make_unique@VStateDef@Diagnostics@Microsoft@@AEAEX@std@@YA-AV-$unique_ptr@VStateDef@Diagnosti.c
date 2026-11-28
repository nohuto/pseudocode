/*
 * XREFs of ??$make_unique@VStateDef@Diagnostics@Microsoft@@AEAEX@std@@YA?AV?$unique_ptr@VStateDef@Diagnostics@Microsoft@@U?$default_delete@VStateDef@Diagnostics@Microsoft@@@std@@@0@AEAE@Z @ 0x1800F7AD4
 * Callers:
 *     ?Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVScenarioStateModelDef@23@_NPEAVParsingErrorInfo@23@@Z @ 0x1800F5874 (-Parse@TransitionDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PE.c)
 *     ??0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F7B18 (--0ScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F7DD8 (-Parse@ScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVXMLFacade@23@AEAUScenarioParsingSta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::StateDef,unsigned char &,void>(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+30h] [rbp+8h]

  v5 = operator new(0x20uLL);
  *(_BYTE *)v5 = *a2;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  *a1 = v5;
  return a1;
}
