/*
 * XREFs of ?SendUpdatedAuthorizationInfoToAgents@CAgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801010A0
 * Callers:
 *     ?UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z @ 0x18010EC6C (-UpdateAuthorization@CScenarioManager@Diagnostics@Microsoft@@AEAAXAEAVCAuthorizationInfo@23@@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@?$pair@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBU?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1800FF3B4 (--$-0$$CB_KV-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@X$0A@@-$pair@_KV-$shared_.c)
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CAgentManager::SendUpdatedAuthorizationInfoToAgents(
        Microsoft::Diagnostics::CAgentManager *this)
{
  __int64 *v2; // rdi
  __int64 *v3; // rbx
  __int64 v4; // rdx
  int v5; // eax
  __int64 *v6; // rax
  __int64 *i; // rax
  int v8; // eax
  _Mtx_t v10; // [rsp+28h] [rbp-30h] BYREF
  char v11; // [rsp+30h] [rbp-28h]
  std::_Ref_count_base *v12[2]; // [rsp+38h] [rbp-20h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v15; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v16; // [rsp+68h] [rbp+10h] BYREF

  v15 = *Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v16, 0);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CAgentManager *)((char *)this + 40));
  v2 = (__int64 *)*((_QWORD *)this + 15);
  v3 = (__int64 *)*v2;
  while ( v3 != v2 )
  {
    std::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>::pair<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>(
      v12,
      v3 + 4);
    LOBYTE(v4) = 2;
    v5 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(v12[1], v4, &v15);
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xEC,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
        (const char *)(unsigned int)v5);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    if ( !*((_BYTE *)v3 + 25) )
    {
      v6 = (__int64 *)v3[2];
      if ( *((_BYTE *)v6 + 25) )
      {
        for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v3 = i;
        v3 = i;
      }
      else
      {
        do
        {
          v3 = v6;
          v6 = (__int64 *)*v6;
        }
        while ( !*((_BYTE *)v6 + 25) );
      }
    }
  }
  if ( v11 )
  {
    v8 = _Mtx_unlock(v10);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
  return 0LL;
}
