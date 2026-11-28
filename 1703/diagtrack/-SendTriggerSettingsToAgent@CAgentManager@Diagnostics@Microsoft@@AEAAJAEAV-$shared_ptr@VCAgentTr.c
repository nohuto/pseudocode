/*
 * XREFs of ?SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x180100FE0
 * Callers:
 *     ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C (-InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180069A14 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?SerializeSettings@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800F1758 (-SerializeSettings@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ?SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010E628 (-SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgentManager::SendTriggerSettingsToAgent(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rdx
  void *lpMem; // [rsp+28h] [rbp-20h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  lpMem = 0LL;
  v9 = 0;
  v10 = 0;
  v3 = Microsoft::Diagnostics::CSettingsManager::SerializeSettings(xmmword_18024C4B0, (struct JsonBuilder *)&lpMem);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = Microsoft::Diagnostics::CScenarioManager::SerializeTriggerSettings(
           xmmword_18024C4C8,
           (struct JsonBuilder *)&lpMem);
    v4 = v3;
    if ( v3 >= 0 )
    {
      LOBYTE(v6) = 3;
      v3 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(*a2, v6, lpMem);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 200LL;
    }
    else
    {
      v5 = 197LL;
    }
  }
  else
  {
    v5 = 196LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v3);
LABEL_9:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v4;
}
