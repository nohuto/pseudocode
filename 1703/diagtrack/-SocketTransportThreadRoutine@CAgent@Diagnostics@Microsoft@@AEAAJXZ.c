/*
 * XREFs of ?SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102DF4
 * Callers:
 *     ?StaticSocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@CAKPEAX@Z @ 0x1801030D0 (-StaticSocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@CAKPEAX@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ @ 0x180004BA0 (-Fire@CHeartBeat@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___ @ 0x180076C40 (wil--ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$resource_policy@_N$$A6AX_N@Z$1?CleanupWinsock@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@_N$0A@$$T@details@wil@@@details@wil@@QEAAX_N@Z @ 0x180101E30 (-reset@-$unique_storage@U-$resource_policy@_N$$A6AX_N@Z$1-CleanupWinsock@wilp@@YAX0@ZU-$integral.c)
 *     _lambda_188711a3624339e5688a920e050c78e3_::operator() @ 0x180102178 (_lambda_188711a3624339e5688a920e050c78e3_--operator().c)
 *     ?ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102294 (-ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Reset@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102B38 (-Reset@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x180103C50 (-Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgent::SocketTransportThreadRoutine(Microsoft::Diagnostics::CAgent *this)
{
  unsigned int v2; // eax
  unsigned int LastError; // eax
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  DWORD i; // eax
  const char *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  DWORD v12; // r9d
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  const GUID *v15; // r9
  int v16; // eax
  char v17; // al
  const struct _TlgProvider_t *v18; // rcx
  const GUID *v19; // r8
  const GUID *v20; // r9
  int v21; // eax
  _QWORD v23[2]; // [rsp+38h] [rbp-D0h] BYREF
  struct WSAData WSAData; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE Handles[3]; // [rsp+1E8h] [rbp+E0h] BYREF
  char pData[32]; // [rsp+200h] [rbp+F8h] BYREF
  char v27[32]; // [rsp+220h] [rbp+118h] BYREF
  char v28[32]; // [rsp+240h] [rbp+138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v23[1] = -2LL;
  wil::ScopeExit__lambda_bc3b85888e32214bb4a9d3de61d31a33___((__int64)v23);
  v2 = WSAStartup(0x202u, &WSAData);
  if ( v2 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x5B,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  (const char *)v2);
LABEL_21:
    v5 = LastError;
    goto LABEL_28;
  }
  wil::details::unique_storage<wil::details::resource_policy<bool,void (bool),&void wilp::CleanupWinsock(bool),wistd::integral_constant<unsigned __int64,0>,bool,0,std::nullptr_t>>::reset((_BYTE *)this + 128);
  v4 = Microsoft::Diagnostics::CAgent::ConnectToHost((Microsoft::Diagnostics::CAgentTransport **)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 95LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_28;
  }
  Handles[0] = *((HANDLE *)this + 13);
  Handles[1] = *((HANDLE *)this + 14);
  Handles[2] = *((HANDLE *)this + 15);
  for ( i = WaitForMultipleObjects(3u, Handles, 0, 0xFFFFFFFF); ; i = WaitForMultipleObjects(3u, Handles, 0, v12) )
  {
    if ( !i )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v18, &unk_1801CD3D2, v19, v20, 2u, (EVENT_DATA_DESCRIPTOR *)v28);
      Microsoft::Diagnostics::CHeartBeat::Fire(xmmword_18024C538);
      *((_BYTE *)this + 96) = 0;
      v21 = Microsoft::Diagnostics::CAgentTransport::Disconnect(
              *((Microsoft::Diagnostics::CAgentTransport **)this + 17),
              1,
              0);
      if ( v21 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x79,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
          (const char *)(unsigned int)v21);
      v17 = 0;
      v5 = 0;
      goto LABEL_35;
    }
    if ( i == 1 )
    {
      if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v9, &unk_1801CD3F4, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      v12 = *((_DWORD *)this + 23);
      continue;
    }
    if ( i == 2 )
      break;
    if ( i != 258 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xA5,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                    v8);
      goto LABEL_21;
    }
    v4 = Microsoft::Diagnostics::CAgent::Reset((Microsoft::Diagnostics::CAgentTransport **)this);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 160LL;
      goto LABEL_19;
    }
    v12 = -1;
  }
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v13, &unk_1801CD3A7, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)v27);
  *((_BYTE *)this + 96) = 0;
  v16 = Microsoft::Diagnostics::CAgentTransport::Disconnect(
          *((Microsoft::Diagnostics::CAgentTransport **)this + 17),
          1,
          0);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x94,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v16);
  v5 = 0;
LABEL_28:
  v17 = BYTE1(v23[0]);
LABEL_35:
  if ( v17 )
    lambda_188711a3624339e5688a920e050c78e3_::operator()();
  return v5;
}
