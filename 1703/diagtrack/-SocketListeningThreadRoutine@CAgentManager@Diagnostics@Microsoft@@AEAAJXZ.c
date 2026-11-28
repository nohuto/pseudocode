/*
 * XREFs of ?SocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180101368
 * Callers:
 *     ?StaticSocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801018B0 (-StaticSocketListeningThreadRoutine@CAgentManager@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?DecreaseActiveAgentConnectionCount@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D236C (-DecreaseActiveAgentConnectionCount@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogConnectionTerminatedSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x180100A74 (-LogConnectionTerminatedSynthetic@CAgentManager@Diagnostics@Microsoft@@CAXAEBV-$basic_string@GU-.c)
 *     ?StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801017B4 (-StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180101AC4 (-erase@-$_Tree@V-$_Tmap_traits@PEAXV-$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@U-$les.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@AEB_K@Z @ 0x180101DEC (-find@-$_Tree@V-$_Tmap_traits@_KV-$shared_ptr@VCAgentTransport@Diagnostics@Microsoft@@@std@@U-$l.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x180101E30 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     ?Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x180103C50 (-Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CAgentManager::SocketListeningThreadRoutine(
        Microsoft::Diagnostics::CAgentTransport **this)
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
  Microsoft::Diagnostics::CAgentTransport *v11; // rcx
  int v12; // eax
  Microsoft::Diagnostics::CAgentTransport *v13; // rdi
  Microsoft::Diagnostics::CAgentTransport *v14; // rbx
  int v15; // eax
  Microsoft::Diagnostics::CAgentTransport *v16; // rax
  Microsoft::Diagnostics::CAgentTransport *i; // rax
  int v18; // eax
  Microsoft::Diagnostics::CAgentTransport *v19; // rbx
  Microsoft::Diagnostics::CAgentTransport *v20; // rsi
  int v21; // r11d
  const GUID *v22; // r8
  const GUID *v23; // r9
  int v24; // r11d
  Microsoft::Diagnostics::CAgentTransport *v25; // rdi
  int v26; // eax
  int v27; // eax
  int v28; // [rsp+30h] [rbp-278h] BYREF
  __int64 v29; // [rsp+38h] [rbp-270h] BYREF
  Microsoft::Diagnostics::CAgentTransport *v30; // [rsp+40h] [rbp-268h] BYREF
  _Mtx_t v31; // [rsp+48h] [rbp-260h] BYREF
  char v32; // [rsp+50h] [rbp-258h]
  HANDLE Handles[3]; // [rsp+58h] [rbp-250h] BYREF
  WSAData WSAData; // [rsp+70h] [rbp-238h] BYREF
  _Mtx_t pData; // [rsp+210h] [rbp-98h] BYREF
  char v36; // [rsp+218h] [rbp-90h]
  char v37[32]; // [rsp+230h] [rbp-78h] BYREF
  __int64 *v38; // [rsp+250h] [rbp-58h]
  int v39; // [rsp+258h] [rbp-50h]
  int v40; // [rsp+25Ch] [rbp-4Ch]
  int *v41; // [rsp+260h] [rbp-48h]
  int v42; // [rsp+268h] [rbp-40h]
  int v43; // [rsp+26Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  Handles[2] = (HANDLE)-2LL;
  try
  {
    v2 = WSAStartup(0x202u, &WSAData);
    if ( v2 )
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x52,
                 (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                 (const char *)v2);
    }
    else
    {
      wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>::reset(this + 3);
      started = Microsoft::Diagnostics::CAgentManager::StartAcceptingConnections((Microsoft::Diagnostics::CAgentManager *)this);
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
                     (void *)0xA0,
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
            if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
            {
              v38 = &v29;
              v39 = 8;
              v40 = 0;
              v41 = &v28;
              v42 = 4;
              v43 = 0;
              TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CD16A, v22, v23, 4u, (EVENT_DATA_DESCRIPTOR *)v37);
            }
            std::_Tree<std::_Tmap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>>>,0>>::find(
              this + 15,
              &v30,
              &v29);
            v25 = v30;
            if ( v30 != this[15] )
            {
              Microsoft::Diagnostics::CAgentManager::LogConnectionTerminatedSynthetic(
                (_QWORD *)(*((_QWORD *)v30 + 5) + 168LL),
                v24);
              v26 = Microsoft::Diagnostics::CAgentTransport::Disconnect(
                      *((Microsoft::Diagnostics::CAgentTransport **)v25 + 5),
                      1,
                      v28);
              if ( v26 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x95,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                  (const char *)(unsigned int)v26);
              std::_Tree<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CIoRequest>>>,0>>::erase(
                this + 15,
                &v31,
                v25);
              Microsoft::Diagnostics::CHeartBeat::DecreaseActiveAgentConnectionCount(xmmword_18024C538);
            }
            v19 = (Microsoft::Diagnostics::CAgentTransport *)((char *)v19 + 16);
          }
          this[18] = this[17];
          if ( v36 )
          {
            v27 = _Mtx_unlock(pData);
            if ( v27 )
              std::_Throw_C_error(v27);
          }
        }
        if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CD1AA, v9, v10, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
        v11 = this[20];
        if ( v11 )
        {
          v12 = Microsoft::Diagnostics::CAgentTransport::Disconnect(v11, 0, 0);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x6C,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v12);
        }
        std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
          (__int64)&v31,
          (struct _Mtx_internal_imp_t *)(this + 5));
        v13 = this[15];
        v14 = *(Microsoft::Diagnostics::CAgentTransport **)v13;
        while ( v14 != v13 )
        {
          Microsoft::Diagnostics::CAgentManager::LogConnectionTerminatedSynthetic(
            (_QWORD *)(*((_QWORD *)v14 + 5) + 168LL),
            0);
          v15 = Microsoft::Diagnostics::CAgentTransport::Disconnect(
                  *((Microsoft::Diagnostics::CAgentTransport **)v14 + 5),
                  1,
                  0);
          if ( v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x74,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
              (const char *)(unsigned int)v15);
          Microsoft::Diagnostics::CHeartBeat::DecreaseActiveAgentConnectionCount(xmmword_18024C538);
          if ( !*((_BYTE *)v14 + 25) )
          {
            v16 = (Microsoft::Diagnostics::CAgentTransport *)*((_QWORD *)v14 + 2);
            if ( *((_BYTE *)v16 + 25) )
            {
              for ( i = (Microsoft::Diagnostics::CAgentTransport *)*((_QWORD *)v14 + 1);
                    !*((_BYTE *)i + 25) && v14 == *((Microsoft::Diagnostics::CAgentTransport **)i + 2);
                    i = (Microsoft::Diagnostics::CAgentTransport *)*((_QWORD *)i + 1) )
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
                v16 = *(Microsoft::Diagnostics::CAgentTransport **)v16;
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
          (void *)0x56,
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
                           (void *)0xA4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
                           v4);
  }
  return result;
}
