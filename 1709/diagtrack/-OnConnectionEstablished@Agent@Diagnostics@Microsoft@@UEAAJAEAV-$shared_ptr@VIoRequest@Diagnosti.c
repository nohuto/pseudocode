/*
 * XREFs of ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800AC360
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002E610 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1800ACCF8 (-SignalReset@Agent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800AE894 (-ReceiveAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1800AEB24 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Agent::OnConnectionEstablished(SOCKET **this)
{
  char v2; // si
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const char *v6; // r9
  __int64 v7; // rdx
  unsigned int LastError; // ebx
  size_t *v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  __int64 cData; // [rsp+20h] [rbp-178h]
  char optval[8]; // [rsp+30h] [rbp-168h] BYREF
  __int64 v15; // [rsp+38h] [rbp-160h]
  Microsoft::Diagnostics::Agent *v16; // [rsp+40h] [rbp-158h]
  char v17; // [rsp+48h] [rbp-150h]
  char v18[2]; // [rsp+50h] [rbp-148h] BYREF
  unsigned __int16 v19[135]; // [rsp+52h] [rbp-146h] BYREF
  _BYTE pData[32]; // [rsp+160h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v15 = -2LL;
  v16 = (Microsoft::Diagnostics::Agent *)this;
  v2 = 1;
  v17 = 1;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
    TlgWrite(v3, &unk_1801E3CD8, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( setsockopt(*this[17], 0xFFFF, 28688, 0LL, 0) == -1 )
  {
    v7 = 292LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v7,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v6);
    goto LABEL_19;
  }
  *(_DWORD *)optval = 1;
  if ( setsockopt(*this[17], 0xFFFF, 128, optval, 4) == -1 )
  {
    v7 = 302LL;
    goto LABEL_8;
  }
  v9 = (size_t *)(*((_QWORD *)&xmmword_18026EB78 + 1) + 1232LL);
  if ( *(_QWORD *)(*((_QWORD *)&xmmword_18026EB78 + 1) + 1256LL) >= 8uLL )
    v9 = (size_t *)*v9;
  v18[0] = 6;
  if ( (int)StringCchCopyW(v19, 0x80uLL, v9) < 0 )
    v19[0] = 0;
  v10 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage(this[17], 0LL, v18, 258LL, cData);
  LastError = v10;
  if ( v10 < 0 )
  {
    v11 = 308LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_19;
  }
  v10 = Microsoft::Diagnostics::AgentTransport::ReceiveAgentMessage((Microsoft::Diagnostics::AgentTransport *)this[17]);
  LastError = v10;
  if ( v10 < 0 )
  {
    v11 = 310LL;
    goto LABEL_17;
  }
  v2 = 0;
  *((_DWORD *)this + 23) = 500;
  LastError = 0;
LABEL_19:
  if ( v2 )
    Microsoft::Diagnostics::Agent::SignalReset((Microsoft::Diagnostics::Agent *)this, 0);
  return LastError;
}
