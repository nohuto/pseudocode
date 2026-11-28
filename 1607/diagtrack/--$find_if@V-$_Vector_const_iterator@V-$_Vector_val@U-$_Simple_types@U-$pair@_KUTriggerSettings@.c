/*
 * XREFs of ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V_lambda_ba7f7b46be5442c269feedf4655337e9_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@V10@0V_lambda_ba7f7b46be5442c269feedf4655337e9_@@@Z @ 0x1800B7C90
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180030888 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_st.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>,_lambda_ba7f7b46be5442c269feedf4655337e9_>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  for ( ; a2 != a3; a2 += 32LL )
  {
    if ( *(_QWORD *)a2 == *a4 && *(double *)(a2 + 8) != -1.0 )
      break;
  }
  *a1 = a2;
  return a1;
}
