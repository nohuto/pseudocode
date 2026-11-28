/*
 * XREFs of _lambda_77dd2367de6222c7548a0b92ea8639b0_::operator() @ 0x180026710
 * Callers:
 *     ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N@Z @ 0x180033C00 (-ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x18002665C (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 *     ??A?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveHashPredicate@Utils@Diagnostics@Microsoft@@UCaseInsensitiveEqualToPredicate@567@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAAAEAV?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180027344 (--A-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@U-$pa.c)
 */

_QWORD *__fastcall lambda_77dd2367de6222c7548a0b92ea8639b0_::operator()(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // r8
  _QWORD *i; // rcx
  __int128 v6; // [rsp+20h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h]
  _QWORD *v9; // [rsp+60h] [rbp+8h] BYREF

  v2 = (__int64 *)std::unordered_map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::CaseInsensitiveHashPredicate,Microsoft::Diagnostics::Utils::CaseInsensitiveEqualToPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::operator[](
                    *(_QWORD *)a1 + 456LL,
                    *(_QWORD *)(a1 + 8));
  v3 = v2[1];
  for ( i = (_QWORD *)*v2; i != (_QWORD *)v3 && *i != **(_QWORD **)(a1 + 16); i += 3 )
    ;
  if ( i == (_QWORD *)v3 )
  {
    *(double *)&v6 = DOUBLE_N1_0;
    BYTE12(v6) = 0;
    v7 = **(_QWORD **)(a1 + 16);
    DWORD2(v6) = 0xFFFF;
    v8 = v6;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v2,
      &v9,
      v3,
      (__int64)&v7);
    i = v9;
  }
  return i + 1;
}
