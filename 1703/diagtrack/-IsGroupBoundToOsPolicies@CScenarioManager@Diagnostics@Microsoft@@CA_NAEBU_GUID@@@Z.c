/*
 * XREFs of ?IsGroupBoundToOsPolicies@CScenarioManager@Diagnostics@Microsoft@@CA_NAEBU_GUID@@@Z @ 0x18010C0B0
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@NAEAV?$set@U_GUID@@ULessGuid@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x180034CA8 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@SAJAEAV-$map@V-$basic_stri.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::CScenarioManager::IsGroupBoundToOsPolicies(const struct _GUID *a1)
{
  __int64 v1; // rax
  char v2; // dl
  __int64 v3; // rax

  v1 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&s_MicrosoftTelemetryGroupId.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&s_MicrosoftTelemetryGroupId.Data1 )
    v1 = *(_QWORD *)a1->Data4 - *(_QWORD *)s_MicrosoftTelemetryGroupId.Data4;
  v2 = 0;
  if ( !v1 )
    return 1;
  v3 = *(_QWORD *)&a1->Data1 - *(_QWORD *)&s_MicrosoftWlanTelemetryGroupId.Data1;
  if ( *(_QWORD *)&a1->Data1 == *(_QWORD *)&s_MicrosoftWlanTelemetryGroupId.Data1 )
    v3 = *(_QWORD *)a1->Data4 - *(_QWORD *)s_MicrosoftWlanTelemetryGroupId.Data4;
  if ( !v3 )
    return 1;
  return v2;
}
