/*
 * XREFs of ??$make_unique@VCStateDef@Diagnostics@Microsoft@@E@std@@YA?AV?$unique_ptr@VCStateDef@Diagnostics@Microsoft@@U?$default_delete@VCStateDef@Diagnostics@Microsoft@@@std@@@0@$$QEAE@Z @ 0x18012BA74
 * Callers:
 *     ?Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@_NPEAVCParsingErrorInfo@23@@Z @ 0x18012C108 (-Parse@CTransitionDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PE.c)
 *     ??0CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012E234 (--0CScenarioStateModelDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x18012E508 (-Parse@CScenarioStateModelDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CStateDef,unsigned char>(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x20uLL);
  *(_BYTE *)v5 = *a2;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v5[3] = 0LL;
  *a1 = v5;
  return a1;
}
