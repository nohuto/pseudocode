/*
 * XREFs of ?InitializeAgent@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18009FA9C
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18009FFE0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x18000B798 (-SendSchemaRequestsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTrans.c)
 *     ??$forward@_K@std@@YA$$QEA_KAEA_K@Z @ 0x180020B2C (--$forward@_K@std@@YA$$QEA_KAEA_K@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x18002A52C (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x180098400 (--$_Insert_nohint@AEAU-$pair@QEAXV-$shared_ptr@VRegistryBasedMetadata@Diagnostics@Microsoft@@@st.c)
 *     ??$_Buynode@_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEA_KAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@1@@Z @ 0x18009F2C0 (--$_Buynode@_KAEAV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@-$_Tree_comp_alloc@.c)
 *     ??$make_shared@VAgentTransport@Diagnostics@Microsoft@@PEAVAgentManager@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@std@@YA?AV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@0@$$QEAPEAVAgentManager@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x18009F37C (--$make_shared@VAgentTransport@Diagnostics@Microsoft@@PEAVAgentManager@23@AEAV-$unique_any_t@V-$.c)
 *     wil::details::ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___::_ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___ @ 0x18009F640 (wil--details--ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___--_ScopeExitFn__lambda_1772.c)
 *     ?SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x1800A029C (-SendTriggerSettingsToAgent@AgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VAgentTran.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AE894 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1800AEB24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18016EA80 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::AgentManager::InitializeAgent(Microsoft::Diagnostics::AgentManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // r8
  Microsoft::Diagnostics::HeartBeat *v8; // rbx
  unsigned int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  const char *v12; // r9
  unsigned int LastError; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  UINT32 cData[2]; // [rsp+28h] [rbp-89h]
  UINT32 cDataa[2]; // [rsp+28h] [rbp-89h]
  char v22[8]; // [rsp+38h] [rbp-79h] BYREF
  Microsoft::Diagnostics::AgentTransport *v23[2]; // [rsp+40h] [rbp-71h] BYREF
  int v24; // [rsp+50h] [rbp-61h] BYREF
  _Mtx_t v25[2]; // [rsp+58h] [rbp-59h] BYREF
  Microsoft::Diagnostics::AgentManager *v26; // [rsp+68h] [rbp-49h]
  __int64 v27; // [rsp+70h] [rbp-41h] BYREF
  __int64 v28; // [rsp+78h] [rbp-39h] BYREF
  char optval[8]; // [rsp+80h] [rbp-31h] BYREF
  __int128 v30; // [rsp+88h] [rbp-29h] BYREF
  char v31; // [rsp+98h] [rbp-19h]
  __int64 v32; // [rsp+A0h] [rbp-11h]
  _BYTE v33[16]; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE v34[16]; // [rsp+B8h] [rbp+7h] BYREF
  _BYTE pData[32]; // [rsp+C8h] [rbp+17h] BYREF
  __int64 *v36; // [rsp+E8h] [rbp+37h]
  int v37; // [rsp+F0h] [rbp+3Fh]
  int v38; // [rsp+F4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v32 = -2LL;
  v26 = this;
  std::make_shared<Microsoft::Diagnostics::AgentTransport,Microsoft::Diagnostics::AgentManager *,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>> &>(v23);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8000uLL) )
  {
    v27 = *(_QWORD *)v23[0];
    v36 = &v27;
    v37 = 8;
    v38 = 0;
    TlgWrite(v2, &unk_1801E2A59, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v25,
    (Microsoft::Diagnostics::AgentManager *)((char *)this + 40));
  v28 = *(_QWORD *)v23[0];
  v5 = std::forward<unsigned __int64>((__int64)&v28);
  v6 = std::_Tree_comp_alloc<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::_Buynode<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport> &>(
         (__int64)this + 120,
         v5,
         v23);
  std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>>,0>>::_Insert_nohint<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>> &,std::_Tree_node<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::RegistryBasedMetadata>>,void *> *>(
    (__int64 *)this + 15,
    (__int64)v34,
    v7,
    (_QWORD *)(v6 + 32),
    v6);
  v8 = xmmword_18026EB08;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v33,
    (Microsoft::Diagnostics::HeartBeat *)((char *)xmmword_18026EB08 + 40));
  ++*((_DWORD *)v8 + 89);
  v9 = *((_DWORD *)v8 + 72);
  if ( v9 < *((_DWORD *)v8 + 89) )
    v9 = *((_DWORD *)v8 + 89);
  *((_DWORD *)v8 + 72) = v9;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v33);
  if ( LOBYTE(v25[1]) )
  {
    v10 = _Mtx_unlock(v25[0]);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  v25[0] = this;
  v25[1] = (_Mtx_t)v23;
  v30 = *(_OWORD *)v25;
  v31 = 1;
  *(_QWORD *)optval = **((_QWORD **)this + 20);
  if ( setsockopt(*(_QWORD *)v23[0], 0xFFFF, 28683, optval, 8) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x167,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  v12);
  }
  else
  {
    v22[0] = 6;
    LOBYTE(v11) = 1;
    v14 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v23[0], v11, v22, 1LL, *(_QWORD *)cData);
    LastError = v14;
    if ( v14 >= 0 )
    {
      v24 = dword_18026EB98;
      LOBYTE(v15) = 2;
      v14 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(v23[0], v15, &v24, 4LL, *(_QWORD *)cDataa);
      LastError = v14;
      if ( v14 >= 0 )
      {
        v14 = Microsoft::Diagnostics::AgentManager::SendTriggerSettingsToAgent(v17, v23);
        LastError = v14;
        if ( v14 >= 0 )
        {
          v14 = Microsoft::Diagnostics::AgentManager::SendSchemaRequestsToAgent(v18, v23);
          LastError = v14;
          if ( v14 >= 0 )
          {
            v14 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage(v23[0]);
            LastError = v14;
            if ( v14 >= 0 )
            {
              v31 = 0;
              LastError = 0;
              goto LABEL_23;
            }
            v16 = 375LL;
          }
          else
          {
            v16 = 373LL;
          }
        }
        else
        {
          v16 = 371LL;
        }
      }
      else
      {
        v16 = 369LL;
      }
    }
    else
    {
      v16 = 366LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v14);
  }
LABEL_23:
  wil::details::ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___::_ScopeExitFn__lambda_17723581ad07ca67b5acebaa879c881a___((__int64)&v30);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v23);
  return LastError;
}
