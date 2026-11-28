/*
 * XREFs of ?SocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ACE8C
 * Callers:
 *     ?StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1800AD170 (-StaticSocketTransportThreadRoutine@Agent@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x1800A1268 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     _lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator() @ 0x1800AC1C8 (_lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_--operator().c)
 *     ?ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800AC274 (-ConnectToHost@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800ACBD8 (-Reset@Agent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x1800ADE90 (-Disconnect@AgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 *     ?Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x18015C19C (-Fire@HeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::SocketTransportThreadRoutine(Microsoft::Diagnostics::Agent *this)
{
  char v2; // si
  unsigned int v3; // eax
  unsigned int LastError; // eax
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  DWORD i; // eax
  const char *v9; // r9
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  DWORD v13; // r9d
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r8
  const GUID *v16; // r9
  int v17; // eax
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // eax
  struct WSAData WSAData; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE Handles[3]; // [rsp+1E8h] [rbp+E0h] BYREF
  char pData[32]; // [rsp+200h] [rbp+F8h] BYREF
  char v26[32]; // [rsp+220h] [rbp+118h] BYREF
  char v27[32]; // [rsp+240h] [rbp+138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v2 = 1;
  v3 = WSAStartup(0x202u, &WSAData);
  if ( v3 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x4D,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  (const char *)v3);
LABEL_21:
    v6 = LastError;
    goto LABEL_35;
  }
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>::reset((_BYTE *)this + 128);
  v5 = Microsoft::Diagnostics::Agent::ConnectToHost((Microsoft::Diagnostics::AgentTransport **)this);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 81LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_35;
  }
  Handles[0] = *((HANDLE *)this + 13);
  Handles[1] = *((HANDLE *)this + 14);
  Handles[2] = *((HANDLE *)this + 15);
  for ( i = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF); ; i = WaitForMultipleObjects(3u, Handles, 0, v13) )
  {
    if ( !i )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
        TlgWrite(v18, &unk_1801E3DD7, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)v27);
      Microsoft::Diagnostics::HeartBeat::Fire(xmmword_18026EB08);
      *((_BYTE *)this + 96) = 0;
      v21 = Microsoft::Diagnostics::AgentTransport::Disconnect(
              *((Microsoft::Diagnostics::AgentTransport **)this + 17),
              1,
              0);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          107LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v21);
      v2 = 0;
      goto LABEL_34;
    }
    if ( i == 1 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
        TlgWrite(v10, &unk_1801E3D70, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v13 = *((_DWORD *)this + 23);
      continue;
    }
    if ( i == 2 )
      break;
    if ( i != 258 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x97,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                    v9);
      goto LABEL_21;
    }
    v5 = Microsoft::Diagnostics::Agent::Reset((Microsoft::Diagnostics::AgentTransport **)this);
    v6 = v5;
    if ( v5 < 0 )
    {
      v7 = 146LL;
      goto LABEL_19;
    }
    v13 = -1;
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v14, &unk_1801E3D45, v15, v16, 2u, (EVENT_DATA_DESCRIPTOR *)v26);
  *((_BYTE *)this + 96) = 0;
  v17 = Microsoft::Diagnostics::AgentTransport::Disconnect(
          *((Microsoft::Diagnostics::AgentTransport **)this + 17),
          1,
          0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      134LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v17);
  v2 = 1;
LABEL_34:
  v6 = 0;
LABEL_35:
  if ( v2 )
    lambda_e36b7a3d7a0f027467e906a1ce2bf8f3_::operator()();
  return v6;
}
