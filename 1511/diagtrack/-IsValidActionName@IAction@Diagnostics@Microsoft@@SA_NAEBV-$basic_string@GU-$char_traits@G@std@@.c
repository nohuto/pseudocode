/*
 * XREFs of ?IsValidActionName@IAction@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180074A14
 * Callers:
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800724CC (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800CB654 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$_String_const_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180076688 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$_String_const_iterato.c)
 */

bool __fastcall Microsoft::Diagnostics::IAction::IsValidActionName(_QWORD *a1, __int64 a2, __int64 a3)
{
  _WORD *v3; // rax
  _WORD *v4; // rax
  _QWORD *v5; // r9
  __int64 v6; // r8
  _WORD *v7; // r9
  __int64 v8; // r10
  unsigned __int16 v9; // cx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  _WORD *v13; // [rsp+30h] [rbp+8h] BYREF

  if ( (unsigned __int64)(a1[2] - 10LL) > 0x36 )
    return 0;
  v3 = a1[3] < 8uLL ? a1 : (_WORD *)*a1;
  if ( *v3 == 46 )
    return 0;
  v4 = a1[3] < 8uLL ? a1 : (_WORD *)*a1;
  if ( *v4 == 32 )
    return 0;
  if ( a1[3] < 8uLL )
    v5 = a1;
  else
    v5 = (_QWORD *)*a1;
  std::wstring::end(a1, &v13, a3, v5);
  while ( v7 != v13 )
  {
    if ( (unsigned __int16)(*v7 - 97) > 0x19u )
    {
      v9 = *v7 - 32;
      if ( v9 > 0x3Fu )
        return 0;
      v10 = v9;
      v11 = 0x87FFFFFE03FF4001uLL;
      if ( !_bittest64((const __int64 *)&v11, v10) )
        return 0;
    }
    ++v7;
  }
  return *(_WORD *)(*(_QWORD *)std::wstring::end(v8, &v13, v6, v7) - 2LL) != 32;
}
