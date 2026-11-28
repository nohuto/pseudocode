/*
 * XREFs of ?SendUpdatedTriggerSettingsToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801011C8
 * Callers:
 *     ?UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003B50C (-UpdateRules@CScenarioManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180069A14 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?SerializeSettings@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x1800F1758 (-SerializeSettings@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 *     ??$?0$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@?$pair@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800FF3B4 (--$-0$$CB_KV-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@-$pair@_KV-$shared_.c)
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ?SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z @ 0x18010E628 (-SerializeTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAAJAEAVJsonBuilder@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAgentManager::SendUpdatedTriggerSettingsToAgents(
        Microsoft::Diagnostics::CAgentManager *this)
{
  int v2; // eax
  unsigned int v3; // esi
  __int64 v4; // rdx
  __int64 *v5; // rdi
  __int64 *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v9; // rax
  __int64 *i; // rax
  int v11; // eax
  _Mtx_t v13; // [rsp+28h] [rbp-48h] BYREF
  char v14; // [rsp+30h] [rbp-40h]
  void *lpMem; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+40h] [rbp-30h]
  int v17; // [rsp+44h] [rbp-2Ch]
  std::_Ref_count_base *v18[2]; // [rsp+50h] [rbp-20h] BYREF
  std::_Ref_count_base *v19; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  lpMem = 0LL;
  v16 = 0;
  v17 = 0;
  v2 = Microsoft::Diagnostics::CSettingsManager::SerializeSettings(xmmword_18024C4B0, (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 213LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_26;
  }
  v2 = Microsoft::Diagnostics::CScenarioManager::SerializeTriggerSettings(
         xmmword_18024C4C8,
         (struct JsonBuilder *)&lpMem);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = 214LL;
    goto LABEL_5;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::CAgentManager *)((char *)this + 40));
  v5 = (__int64 *)*((_QWORD *)this + 15);
  v6 = (__int64 *)*v5;
  while ( 1 )
  {
    if ( v6 == v5 )
    {
      v3 = 0;
      goto LABEL_23;
    }
    std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>(
      v18,
      v6 + 4);
    LOBYTE(v7) = 3;
    v8 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(v18[1], v7, lpMem);
    v3 = v8;
    if ( v8 < 0 )
      break;
    if ( v19 )
      std::_Ref_count_base::_Decref(v19);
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
    (void *)0xDC,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    (const char *)(unsigned int)v8);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
LABEL_23:
  if ( v14 )
  {
    v11 = _Mtx_unlock(v13);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
LABEL_26:
  JsonInternal::PodVectorBase::Deallocate(lpMem);
  return v3;
}
