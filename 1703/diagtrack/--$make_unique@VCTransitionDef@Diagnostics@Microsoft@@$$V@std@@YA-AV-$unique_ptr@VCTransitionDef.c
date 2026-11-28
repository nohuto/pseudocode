/*
 * XREFs of ??$make_unique@VCTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180135ED4
 * Callers:
 *     ?Parse@CStateDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@PEAVCParsingErrorInfo@23@@Z @ 0x180135F3C (-Parse@CStateDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCSc.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::CTransitionDef,>(_QWORD *a1)
{
  _QWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x70uLL);
  v3[2] = 0LL;
  v3[3] = 7LL;
  *(_WORD *)v3 = 0;
  v3[4] = 0LL;
  v3[5] = 0LL;
  v3[6] = 0LL;
  v3[7] = 0LL;
  v3[8] = 0LL;
  v3[9] = 0LL;
  v3[10] = 0LL;
  v3[11] = 0LL;
  v3[12] = 0LL;
  *((_BYTE *)v3 + 104) = 1;
  *a1 = v3;
  return a1;
}
