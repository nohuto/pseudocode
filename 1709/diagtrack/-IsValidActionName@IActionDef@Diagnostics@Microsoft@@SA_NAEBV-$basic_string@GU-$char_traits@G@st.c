/*
 * XREFs of ?IsValidActionName@IActionDef@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E7DF8
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@W4ActionExecutionType@@PEAVParsingErrorInfo@23@@Z @ 0x1800F0664 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     ?ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F2FF4 (-ParseSetupActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::IActionDef::IsValidActionName(_QWORD *a1)
{
  __int64 v1; // r10
  _QWORD *v2; // rdx
  unsigned __int64 v3; // r8
  _WORD *v4; // rax
  _WORD *v5; // rax
  _WORD *v6; // rax
  unsigned __int64 v7; // rbx

  v1 = a1[2];
  v2 = a1;
  if ( (unsigned __int64)(v1 - 10) > 0x36 )
    return 0;
  v3 = a1[3];
  v4 = a1;
  if ( v3 >= 8 )
    v4 = (_WORD *)*a1;
  if ( *v4 == 46 )
    return 0;
  v5 = a1;
  if ( v3 >= 8 )
    v5 = (_WORD *)*a1;
  if ( *v5 == 32 )
    return 0;
  v6 = a1;
  if ( v3 >= 8 )
  {
    v6 = (_WORD *)*a1;
    a1 = (_QWORD *)*a1;
  }
  while ( v6 != (_WORD *)((char *)a1 + 2 * v1) )
  {
    if ( (unsigned __int16)(*v6 - 32) > 0x3Fu
      || (v7 = 0x87FFFFFE03FF4001uLL, !_bittest64((const __int64 *)&v7, (unsigned __int16)(*v6 - 32))) )
    {
      if ( (unsigned __int16)(*v6 - 97) > 0x19u )
        return 0;
    }
    ++v6;
  }
  if ( v3 >= 8 )
    v2 = (_QWORD *)*v2;
  return *((_WORD *)v2 + v1 - 1) != 32;
}
