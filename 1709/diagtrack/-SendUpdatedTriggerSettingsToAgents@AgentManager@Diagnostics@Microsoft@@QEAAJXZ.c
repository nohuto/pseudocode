/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800A0494
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800CCD5C (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18008E218 (-SerializeSettings@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??$?0$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@?$pair@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18009F298 (--$-0$$CB_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@-$pair@_KV-$shared_p.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1800AEB24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ?SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800C9F9C (-SerializeAgentScenarioTriggers@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800CA2F4 (-SerializeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180159264 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendUpdatedTriggerSettingsToAgents(
        Microsoft::Diagnostics::AgentManager *this)
{
  int v2; // eax
  unsigned int v3; // edi
  __int64 v4; // rdx
  __int64 *v5; // rsi
  __int64 *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rax
  __int64 *i; // rax
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-50h]
  _Mtx_t v14; // [rsp+28h] [rbp-48h] BYREF
  char v15; // [rsp+30h] [rbp-40h]
  void *lpMem; // [rsp+38h] [rbp-38h] BYREF
  int v17; // [rsp+40h] [rbp-30h]
  int v18; // [rsp+44h] [rbp-2Ch]
  char v19; // [rsp+48h] [rbp-28h]
  std::_Ref_count_base *v20[2]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v13 = -2LL;
  lpMem = 0LL;
  v17 = 0;
  v18 = 0;
  v19 = 1;
  v2 = Microsoft::Diagnostics::SettingsManager::SerializeSettings(xmmword_18026EA80, (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 218LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_28;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeTriggerSettings(
         xmmword_18026EA98,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 219LL;
    goto LABEL_7;
  }
  v2 = Microsoft::Diagnostics::ScenarioManager::SerializeAgentScenarioTriggers(
         xmmword_18026EA98,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 220LL;
    goto LABEL_7;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v5 = (__int64 *)*((_QWORD *)this + 15);
  v6 = (__int64 *)*v5;
  while ( 1 )
  {
    if ( v6 == v5 )
    {
      v3 = 0;
      goto LABEL_25;
    }
    std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>(
      v20,
      v6 + 4);
    LOBYTE(v7) = 3;
    v8 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v20[1], v7, lpMem, (unsigned int)(4 * v17), v13);
    v3 = v8;
    if ( v8 < 0 )
      break;
    if ( v21 )
      std::_Ref_count_base::_Decref(v21);
    if ( !*((_BYTE *)v6 + 25) )
    {
      v9 = (__int64 *)v6[2];
      if ( *((_BYTE *)v9 + 25) )
      {
        for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v6 = i;
        v6 = i;
      }
      else
      {
        do
        {
          v6 = v9;
          v9 = (__int64 *)*v9;
        }
        while ( !*((_BYTE *)v9 + 25) );
      }
    }
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xE2,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v8);
  if ( v21 )
    std::_Ref_count_base::_Decref(v21);
LABEL_25:
  if ( v15 )
  {
    v11 = _Mtx_unlock(v14);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
LABEL_28:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
