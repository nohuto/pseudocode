/*
 * XREFs of _lambda_162ae588ba3ae78205413b706879796d_::operator() @ 0x1800C22F8
 * Callers:
 *     ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x1800C7660 (-ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     memset @ 0x1800069D4 (memset.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800BEE9C (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_1800BEE9C.c)
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1800BF448 (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 */

_QWORD *__fastcall lambda_162ae588ba3ae78205413b706879796d_::operator()(const wchar_t **a1)
{
  const wchar_t *v2; // rcx
  int v3; // eax
  __int64 *v4; // rcx
  __int64 *v5; // rcx
  __int64 *v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // r8
  _OWORD v11[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h]
  __int128 v14; // [rsp+58h] [rbp-18h]
  _QWORD *v15; // [rsp+80h] [rbp+10h] BYREF

  v2 = *a1;
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(const wchar_t **)v2;
  v3 = _o__wcsicmp(v2, L"P-WDATP");
  v4 = (__int64 *)a1[1];
  if ( v3 )
    v5 = v4 + 76;
  else
    v5 = v4 + 80;
  std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Try_emplace<std::wstring const &,>(
    v5,
    (__int64)v11,
    a1[2]);
  v6 = (__int64 *)(*(_QWORD *)&v11[0] + 64LL);
  v7 = *(_QWORD **)(*(_QWORD *)&v11[0] + 64LL);
  v8 = *(_QWORD *)a1[3];
  while ( v7 != *(_QWORD **)(*(_QWORD *)&v11[0] + 72LL) && *v7 != v8 )
    v7 += 5;
  if ( v7 == *(_QWORD **)(*(_QWORD *)&v11[0] + 72LL) )
  {
    memset(v11, 0, sizeof(v11));
    WORD4(v11[0]) = -1;
    *(_QWORD *)&v11[1] = 0LL;
    WORD4(v11[1]) = 0;
    v9 = v6[1];
    *(double *)v11 = DOUBLE_N1_0;
    BYTE10(v11[0]) = 0;
    v12 = v8;
    v14 = v11[1];
    v13 = v11[0];
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v6,
      &v15,
      v9,
      (__int64)&v12);
    v7 = v15;
  }
  return v7 + 1;
}
