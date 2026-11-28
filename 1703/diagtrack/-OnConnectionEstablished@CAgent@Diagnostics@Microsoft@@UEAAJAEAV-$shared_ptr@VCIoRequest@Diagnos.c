/*
 * XREFs of ?OnConnectionEstablished@CAgent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102350
 * Callers:
 *     <none>
 * Callees:
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180061EF8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180102C58 (-SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ @ 0x180104668 (-ReceiveAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgent::OnConnectionEstablished(__int64 a1)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // ebx
  size_t *v8; // r8
  int v9; // eax
  __int64 v10; // rdx
  char v11; // al
  char optval[8]; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::Diagnostics::CAgent *v14; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+48h] [rbp-C0h]
  __int64 v16; // [rsp+50h] [rbp-B8h]
  char v17[2]; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v18[135]; // [rsp+5Ah] [rbp-AEh] BYREF
  _BYTE pData[32]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A0h] [rbp+98h]

  v16 = -2LL;
  *(_QWORD *)optval = a1;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)&v14, optval);
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v2, &unk_1801CD33A, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( setsockopt(**(_QWORD **)(a1 + 136), 0xFFFF, 28688, 0LL, 0) == -1 )
  {
    v6 = 306LL;
LABEL_8:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v6,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
                  v5);
LABEL_18:
    v11 = v15;
    goto LABEL_20;
  }
  *(_DWORD *)optval = 1;
  if ( setsockopt(**(_QWORD **)(a1 + 136), 0xFFFF, 128, optval, 4) == -1 )
  {
    v6 = 316LL;
    goto LABEL_8;
  }
  v8 = (size_t *)((char *)xmmword_18024C5A8 + 728);
  if ( *((_QWORD *)xmmword_18024C5A8 + 94) >= 8uLL )
    v8 = (size_t *)*v8;
  v17[0] = 3;
  if ( (int)StringCchCopyW(v18, 0x80uLL, v8) < 0 )
    v18[0] = 0;
  v9 = Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(*(_QWORD *)(a1 + 136), 0LL, v17);
  LastError = v9;
  if ( v9 < 0 )
  {
    v10 = 322LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_18;
  }
  v9 = Microsoft::Diagnostics::CAgentTransport::ReceiveAgentMessage(*(Microsoft::Diagnostics::CAgentTransport **)(a1 + 136));
  LastError = v9;
  if ( v9 < 0 )
  {
    v10 = 324LL;
    goto LABEL_17;
  }
  v11 = 0;
  *(_DWORD *)(a1 + 92) = 500;
  LastError = 0;
LABEL_20:
  if ( v11 )
    Microsoft::Diagnostics::CAgent::SignalReset(v14, 0);
  return LastError;
}
