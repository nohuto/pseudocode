/*
 * XREFs of ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C
 * Callers:
 *     ?OnConnectionEstablished@CAgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100D20 (-OnConnectionEstablished@CAgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VCIoRequest@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA?AVCAuthorizationInfo@23@_N@Z @ 0x18000BA6C (-GetAuthorizationInfo@CLifetimeManager@Diagnostics@Microsoft@@QEAA-AVCAuthorizationInfo@23@_N@Z.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$_Buynode@PEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAU_OVERLAPPED@@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@1@@Z @ 0x1800FF3DC (--$_Buynode@PEAU_OVERLAPPED@@AEAV-$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@-$_Tree_.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800FF5C8 (--$_Insert_nohint@AEAU-$pair@$$CB_KV-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@.c)
 *     ??$make_shared@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgentManager@23@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@std@@YA?AV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@0@$$QEBQEAVCAgentManager@Diagnostics@Microsoft@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800FF840 (--$make_shared@VCAgentTransport@Diagnostics@Microsoft@@QEAVCAgentManager@23@AEAV-$unique_any_t@V.c)
 *     ?RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180100ED8 (-RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 *     ?SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@Z @ 0x180100FE0 (-SendTriggerSettingsToAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCAgentTr.c)
 *     ?ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180104668 (-ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CAgentManager::InitializeAgent(Microsoft::Diagnostics::CAgentManager *this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // rax
  __int64 v6; // r8
  Microsoft::Diagnostics::CHeartBeat *v7; // rbx
  Microsoft::Diagnostics::CAgentManager **v8; // rax
  int v9; // eax
  int v10; // eax
  __int64 v11; // rdx
  const char *v12; // r9
  unsigned int LastError; // ebx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // al
  char v20[8]; // [rsp+38h] [rbp-49h] BYREF
  Microsoft::Diagnostics::CAgentManager *v21; // [rsp+40h] [rbp-41h] BYREF
  Microsoft::Diagnostics::CAgentTransport *v22; // [rsp+48h] [rbp-39h] BYREF
  std::_Ref_count_base *v23; // [rsp+50h] [rbp-31h]
  unsigned int v24; // [rsp+58h] [rbp-29h] BYREF
  __int128 v25; // [rsp+60h] [rbp-21h] BYREF
  _Mtx_t v26; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 **v27; // [rsp+78h] [rbp-9h]
  char v28; // [rsp+80h] [rbp-1h]
  char optval[8]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v30; // [rsp+90h] [rbp+Fh]
  _BYTE pData[32]; // [rsp+98h] [rbp+17h] BYREF
  Microsoft::Diagnostics::CAgentManager **v32; // [rsp+B8h] [rbp+37h]
  int v33; // [rsp+C0h] [rbp+3Fh]
  int v34; // [rsp+C4h] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v30 = -2LL;
  v21 = this;
  std::make_shared<Microsoft::Diagnostics::CAgentTransport,Microsoft::Diagnostics::CAgentManager * const,wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,-1,unsigned __int64>>> &>(&v22);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v21 = *(Microsoft::Diagnostics::CAgentManager **)v22;
    v32 = &v21;
    v33 = 8;
    v34 = 0;
    TlgWrite(v2, &unk_1801CD138, v3, v4, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v25,
    (Microsoft::Diagnostics::CAgentManager *)((char *)this + 40));
  v21 = *(Microsoft::Diagnostics::CAgentManager **)v22;
  v5 = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::_Buynode<_OVERLAPPED *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest> &>(
         (__int64)this + 120,
         &v21,
         (__int64)&v22);
  std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>> &,std::_Tree_node<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>,void *> *>(
    (__int64 *)this + 15,
    (__int64)&v26,
    v6,
    (_QWORD *)(v5 + 32),
    v5);
  v7 = xmmword_18024C538;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v26,
    (Microsoft::Diagnostics::CHeartBeat *)((char *)xmmword_18024C538 + 40));
  LODWORD(v21) = ++*((_DWORD *)v7 + 83);
  v8 = &v21;
  if ( *((_DWORD *)v7 + 66) >= (unsigned int)v21 )
    v8 = (Microsoft::Diagnostics::CAgentManager **)((char *)v7 + 264);
  *((_DWORD *)v7 + 66) = *(_DWORD *)v8;
  if ( (_BYTE)v27 )
  {
    v9 = _Mtx_unlock(v26);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  if ( BYTE8(v25) )
  {
    v10 = _Mtx_unlock((_Mtx_t)v25);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  *(_QWORD *)&v25 = this;
  *((_QWORD *)&v25 + 1) = &v22;
  wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)&v26, &v25);
  *(_QWORD *)optval = **((_QWORD **)this + 20);
  if ( setsockopt(*(_QWORD *)v22, 0xFFFF, 28683, optval, 8) == -1 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x133,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  v12);
LABEL_23:
    v18 = v28;
    goto LABEL_25;
  }
  v20[0] = 3;
  LOBYTE(v11) = 1;
  v14 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(v22, v11, v20);
  LastError = v14;
  if ( v14 < 0 )
  {
    v15 = 314LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v15,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_23;
  }
  v24 = *Microsoft::Diagnostics::CLifetimeManager::GetAuthorizationInfo(
           (__int64)&gs_lifetimeManager,
           (unsigned int *)&v21,
           0);
  LOBYTE(v16) = 2;
  v14 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(v22, v16, &v24);
  LastError = v14;
  if ( v14 < 0 )
  {
    v15 = 317LL;
    goto LABEL_22;
  }
  v14 = Microsoft::Diagnostics::CAgentManager::SendTriggerSettingsToAgent(v17, &v22);
  LastError = v14;
  if ( v14 < 0 )
  {
    v15 = 319LL;
    goto LABEL_22;
  }
  v14 = Microsoft::Diagnostics::CAgentTransport::ReceiveAgentMessage(v22);
  LastError = v14;
  if ( v14 < 0 )
  {
    v15 = 321LL;
    goto LABEL_22;
  }
  v18 = 0;
  LastError = 0;
LABEL_25:
  if ( v18 )
    Microsoft::Diagnostics::CAgentManager::RemoveAgent(v26, **v27, -2147467259);
  if ( v23 )
    std::_Ref_count_base::_Decref(v23);
  return LastError;
}
