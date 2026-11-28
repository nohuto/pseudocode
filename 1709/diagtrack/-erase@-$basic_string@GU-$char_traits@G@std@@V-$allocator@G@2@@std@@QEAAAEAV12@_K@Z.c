/*
 * XREFs of ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z @ 0x180090B9C
 * Callers:
 *     _lambda_0a5fcec093dad6ea87f4d922807554c8_::operator() @ 0x18000A64C (_lambda_0a5fcec093dad6ea87f4d922807554c8_--operator().c)
 *     _lambda_ff9dc8f0cb0c8abf3f1478ff78f22a54_::operator() @ 0x1800C26D4 (_lambda_ff9dc8f0cb0c8abf3f1478ff78f22a54_--operator().c)
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@W4ActionExecutionType@@PEAVParsingErrorInfo@23@@Z @ 0x1800F0664 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::wstring::erase(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // rax

  if ( a1[2] < a2 )
  {
    std::_Xout_of_range("invalid string position");
    __debugbreak();
  }
  a1[2] = a2;
  v2 = a1;
  if ( a1[3] >= 8uLL )
    v2 = (_QWORD *)*a1;
  *((_WORD *)v2 + a2) = 0;
  return a1;
}
