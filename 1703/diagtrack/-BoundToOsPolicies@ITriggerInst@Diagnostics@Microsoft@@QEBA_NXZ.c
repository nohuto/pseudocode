/*
 * XREFs of ?BoundToOsPolicies@ITriggerInst@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C9AB8
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800C9B84 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@@Z @ 0x180154550 (-AgentEventCallback@CETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUAgentTelemetryEventMessage@23@A.c)
 *     ?EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x18015A134 (-EtwEventCallback@CAgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::ITriggerInst::BoundToOsPolicies(Microsoft::Diagnostics::ITriggerInst *this)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  v1 = &unk_18024C110;
  if ( *((_QWORD *)this + 18) )
    v1 = (_QWORD *)*((_QWORD *)this + 18);
  if ( v1[3] < 8uLL )
    v2 = v1;
  else
    v2 = (_QWORD *)*v1;
  if ( !(unsigned int)_o__wcsicmp(v2, L"MicrosoftTelemetry") )
    return 1;
  v3 = v1[3] < 8uLL ? v1 : (_QWORD *)*v1;
  if ( !(unsigned int)_o__wcsicmp(v3, L"WindowsCoreTelemetry") )
    return 1;
  v4 = v1[3] < 8uLL ? v1 : (_QWORD *)*v1;
  if ( !(unsigned int)_o__wcsicmp(v4, L"MicrosoftWlanTelemetry") )
    return 1;
  v5 = v1[3] < 8uLL ? v1 : (_QWORD *)*v1;
  if ( !(unsigned int)_o__wcsicmp(v5, L"Office") )
    return 1;
  if ( v1[3] >= 8uLL )
    v1 = (_QWORD *)*v1;
  return !(unsigned int)_o__wcsicmp(v1, L"ARIA");
}
