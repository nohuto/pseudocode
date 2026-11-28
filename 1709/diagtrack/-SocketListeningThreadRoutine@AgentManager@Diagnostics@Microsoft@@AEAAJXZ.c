/*
 * XREFs of ?SocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0708
 * Callers:
 *     ?StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800A0C80 (-StaticSocketListeningThreadRoutine@AgentManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002A4F8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x18009FD5C (-LogConnectionTerminatedSynthetic@AgentManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-$.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0B54 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1800A0F00 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsof_ea_1800A0F00.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x1800A1224 (-find@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VAgentTransport@Diagnostics@Microsoft@@@std@@U-$le.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1800A1268 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800ADE90 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 *     ?DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015BF64 (-DecreaseActiveAgentConnectionCount@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SocketListeningThreadRoutine(
        Microsoft::Diagnostics::AgentTransport **this)
{
  unsigned int v2; // eax
  __int64 result; // rax
  const char *v4; // r9
  int started; // eax
  unsigned int v6; // ebx
  DWORD v7; // eax
  const char *v8; // r9
  const GUID *v9; // r8
  const GUID *v10; // r9
  Microsoft::Diagnostics::AgentTransport *v11; // rcx
  int v12; // eax
  Microsoft::Diagnostics::AgentTransport *v13; // rdi
  Microsoft::Diagnostics::AgentTransport *v14; // rbx
  int v15; // eax
  Microsoft::Diagnostics::AgentTransport *v16; // rax
  Microsoft::Diagnostics::AgentTransport *i; // rax
  int v18; // eax
  Microsoft::Diagnostics::AgentTransport *v19; // rbx
  Microsoft::Diagnostics::AgentTransport *v20; // r15
  int v21; // r11d
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // r11d
  Microsoft::Diagnostics::AgentTransport *v25; // rdi
  int v26; // eax
  int v27; // eax
  int v28; // [rsp+30h] [rbp-268h] BYREF
  __int64 v29; // [rsp+38h] [rbp-260h] BYREF
  Microsoft::Diagnostics::AgentTransport *v30; // [rsp+40h] [rbp-258h] BYREF
  _Mtx_t v31; // [rsp+48h] [rbp-250h] BYREF
  char v32; // [rsp+50h] [rbp-248h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-240h] BYREF
  WSAData WSAData; // [rsp+70h] [rbp-228h] BYREF
  _Mtx_t pData; // [rsp+210h] [rbp-88h] BYREF
  char v36; // [rsp+218h] [rbp-80h]
  char v37[32]; // [rsp+230h] [rbp-68h] BYREF
  __int64 *v38; // [rsp+250h] [rbp-48h]
  int v39; // [rsp+258h] [rbp-40h]
  int v40; // [rsp+25Ch] [rbp-3Ch]
  int *v41; // [rsp+260h] [rbp-38h]
  int v42; // [rsp+268h] [rbp-30h]
  int v43; // [rsp+26Ch] [rbp-2Ch]
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  Handles[2] = (HANDLE)-2LL;
  try
  {
    v2 = WSAStartup(0x202u, &WSAData);
    if ( v2 )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x54,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                 (const char *)v2);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>::reset(this + 3);
      started = Microsoft::Diagnostics::AgentManager::StartAcceptingConnections((Microsoft::Diagnostics::AgentManager *)this);
      v6 = started;
      if ( started >= 0 )
      {
        Handles[0] = this[1];
        Handles[1] = this[2];
        while ( 1 )
        {
          v7 = WaitForMultipleObjects(2u, Handles, 0, 0xFFFFFFFF);
          if ( !v7 )
            break;
          if ( v7 != 1 )
            return wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0xA2,
                     (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                     v8);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
            (__int64)&pData,
            (struct _Mtx_internal_imp_t *)(this + 5));
          v19 = this[17];
          v20 = this[18];
          while ( v19 != v20 )
          {
            v21 = *((_DWORD *)v19 + 2);
            v29 = *(_QWORD *)v19;
            v28 = v21;
            if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
            {
              v38 = &v29;
              v39 = 8;
              v40 = 0;
              v41 = &v28;
              v42 = 4;
              v43 = 0;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2A8B, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)v37);
            }
            std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::find(
              this + 15,
              &v30,
              &v29);
            v25 = v30;
            if ( v30 != this[15] )
            {
              Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic(
                (_QWORD *)(*((_QWORD *)v30 + 5) + 168LL),
                v24);
              v26 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                      *((Microsoft::Diagnostics::AgentTransport **)v25 + 5),
                      1,
                      v28);
              if ( v26 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  151LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  (const char *)(unsigned int)v26);
              std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::AgentTransport>>>,0>>::erase(
                this + 15,
                &v31,
                v25);
              Microsoft::Diagnostics::HeartBeat::DecreaseActiveAgentConnectionCount(xmmword_18026EB08);
            }
            v19 = (Microsoft::Diagnostics::AgentTransport *)((char *)v19 + 16);
          }
          this[18] = this[17];
          if ( v36 )
          {
            v27 = _Mtx_unlock(pData);
            if ( v27 )
              std::_Throw_C_error(v27);
          }
        }
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E2ACB, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
        v11 = this[20];
        if ( v11 )
        {
          v12 = Microsoft::Diagnostics::AgentTransport::Disconnect(v11, 0, 0);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              110LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v12);
        }
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v31,
          (struct _Mtx_internal_imp_t *)(this + 5));
        v13 = this[15];
        v14 = *(Microsoft::Diagnostics::AgentTransport **)v13;
        while ( v14 != v13 )
        {
          Microsoft::Diagnostics::AgentManager::LogConnectionTerminatedSynthetic(
            (_QWORD *)(*((_QWORD *)v14 + 5) + 168LL),
            0);
          v15 = Microsoft::Diagnostics::AgentTransport::Disconnect(
                  *((Microsoft::Diagnostics::AgentTransport **)v14 + 5),
                  1,
                  0);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              118LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v15);
          Microsoft::Diagnostics::HeartBeat::DecreaseActiveAgentConnectionCount(xmmword_18026EB08);
          if ( !*((_BYTE *)v14 + 25) )
          {
            v16 = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)v14 + 2);
            if ( *((_BYTE *)v16 + 25) )
            {
              for ( i = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)v14 + 1);
                    !*((_BYTE *)i + 25) && v14 == *((Microsoft::Diagnostics::AgentTransport **)i + 2);
                    i = (Microsoft::Diagnostics::AgentTransport *)*((_QWORD *)i + 1) )
              {
                v14 = i;
              }
              v14 = i;
            }
            else
            {
              do
              {
                v14 = v16;
                v16 = *(Microsoft::Diagnostics::AgentTransport **)v16;
              }
              while ( !*((_BYTE *)v16 + 25) );
            }
          }
        }
        if ( v32 )
        {
          v18 = _Mtx_unlock(v31);
          if ( v18 )
            std::_Throw_C_error(v18);
        }
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x58,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
          (const char *)(unsigned int)started);
        result = v6;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v4);
  }
  return result;
}
