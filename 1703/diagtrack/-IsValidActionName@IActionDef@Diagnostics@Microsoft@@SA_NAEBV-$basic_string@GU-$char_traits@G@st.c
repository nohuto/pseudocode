/*
 * XREFs of ?IsValidActionName@IActionDef@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180134EC8
 * Callers:
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x18012773C (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioP.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCParsingErrorInfo@23@@Z @ 0x1801291EC (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@AEAUScenarioParsin.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180046344 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

bool __fastcall Microsoft::Diagnostics::IActionDef::IsValidActionName(_QWORD *a1)
{
  _WORD *v1; // rax
  _WORD *v2; // rax
  _WORD *v3; // r9
  _QWORD *v4; // r10
  unsigned __int64 v5; // rdx
  _WORD *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned __int64)(a1[2] - 10LL) > 0x36 )
    return 0;
  v1 = a1[3] < 8uLL ? a1 : (_WORD *)*a1;
  if ( *v1 == 46 )
    return 0;
  v2 = a1[3] < 8uLL ? a1 : (_WORD *)*a1;
  if ( *v2 == 32 )
    return 0;
  std::wstring::end(a1, &v7);
  while ( v3 != v7 )
  {
    if ( (unsigned __int16)(*v3 - 32) > 0x3Fu
      || (v5 = 0x87FFFFFE03FF4001uLL, !_bittest64((const __int64 *)&v5, (unsigned __int16)(*v3 - 32))) )
    {
      if ( (unsigned __int16)(*v3 - 97) > 0x19u )
        return 0;
    }
    ++v3;
  }
  return *(_WORD *)(*std::wstring::end(v4, &v7) - 2LL) != 32;
}
