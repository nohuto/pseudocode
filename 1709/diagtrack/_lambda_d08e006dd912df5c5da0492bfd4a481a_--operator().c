/*
 * XREFs of _lambda_d08e006dd912df5c5da0492bfd4a481a_::operator() @ 0x18012D288
 * Callers:
 *     ?LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18012E87C (-LoadSettingsFromHost@AgentETWConsumer@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800BEE9C (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1800BEE9C.c)
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1800BF448 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 */

_QWORD *__fastcall lambda_d08e006dd912df5c5da0492bfd4a481a_::operator()(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rdi
  _QWORD *i; // rax
  __int64 v5; // r8
  _OWORD v7[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+48h] [rbp-28h]
  __int128 v10; // [rsp+58h] [rbp-18h]
  _QWORD *v11; // [rsp+80h] [rbp+10h] BYREF

  std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Try_emplace<std::wstring const &,>(
    *(__int64 **)a1,
    (__int64)v7,
    *(const wchar_t **)(a1 + 8));
  v2 = *(_QWORD *)&v7[0];
  v3 = **(_QWORD **)(a1 + 16);
  for ( i = *(_QWORD **)(*(_QWORD *)&v7[0] + 64LL); i != *(_QWORD **)(*(_QWORD *)&v7[0] + 72LL) && *i != v3; i += 5 )
    ;
  if ( i == *(_QWORD **)(*(_QWORD *)&v7[0] + 72LL) )
  {
    memset(v7, 0, sizeof(v7));
    WORD4(v7[0]) = -1;
    v5 = *(_QWORD *)(v2 + 72);
    *(double *)v7 = DOUBLE_N1_0;
    BYTE10(v7[0]) = 0;
    *(_QWORD *)&v7[1] = 0LL;
    WORD4(v7[1]) = 0;
    v8 = v3;
    v9 = v7[0];
    v10 = v7[1];
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      (__int64 *)(v2 + 64),
      &v11,
      v5,
      (__int64)&v8);
    i = v11;
  }
  return i + 1;
}
