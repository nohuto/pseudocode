/*
 * XREFs of ?IsGroupBoundToOsPolicies@CScenarioManager@Diagnostics@Microsoft@@CA_NAEBU_GUID@@@Z @ 0x1800C06A8
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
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
