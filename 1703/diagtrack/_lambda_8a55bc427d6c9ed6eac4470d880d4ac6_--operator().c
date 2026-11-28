/*
 * XREFs of _lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator() @ 0x180039338
 * Callers:
 *     ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N0@Z @ 0x18003AB30 (-ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1800391DC (--$emplace@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@-$vector@U-$pair@_KUTriggerS.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180068140 (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_180068140.c)
 */

__int64 *__fastcall lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator()(__int64 a1)
{
  _QWORD *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rcx
  __m256i *v7; // r8
  __m256i *v8; // rax
  __int64 v9; // rdx
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  __int64 v13; // [rsp+38h] [rbp-28h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  __m256i *v16; // [rsp+70h] [rbp+10h] BYREF

  v2 = *(_QWORD **)a1;
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v3 = _o__wcsicmp(v2, L"P-WDATP");
  v4 = *(_QWORD *)(a1 + 8);
  if ( v3 )
    v5 = v4 + 480;
  else
    v5 = v4 + 512;
  std::map<std::wstring,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Try_emplace<std::wstring const &,>(
    v5,
    &v11,
    *(_QWORD *)(a1 + 16));
  v6 = (__int64 *)(v11 + 64);
  v7 = *(__m256i **)(v11 + 72);
  v8 = *(__m256i **)(v11 + 64);
  v9 = **(_QWORD **)(a1 + 24);
  while ( v8 != v7 && v8->m256i_i64[0] != v9 )
    ++v8;
  if ( v8 == v7 )
  {
    *(double *)&v11 = DOUBLE_N1_0;
    v13 = v9;
    *((_QWORD *)&v11 + 1) = 0xFFFFLL;
    v12 = 0LL;
    v14 = v11;
    v15 = 0LL;
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
      v6,
      &v16,
      v7,
      &v13);
    v8 = v16;
  }
  return &v8->m256i_i64[1];
}
