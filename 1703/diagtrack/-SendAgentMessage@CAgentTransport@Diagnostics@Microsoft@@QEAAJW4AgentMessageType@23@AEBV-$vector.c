/*
 * XREFs of ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@AEBV?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@@Z @ 0x1801047A0
 * Callers:
 *     ?SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z @ 0x1801048F8 (-SendAgentMessage@CAgentTransport@Diagnostics@Microsoft@@QEAAJW4AgentMessageType@23@PEBXK@Z.c)
 *     ?SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUAgentTelemetryEventMessage@23@AEAVJsonBuilder@@0@Z @ 0x18015B9E0 (-SendEventToHost@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?Send@CAgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z @ 0x1801046E8 (-Send@CAgentTransport@Diagnostics@Microsoft@@AEAAJKPEBX@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::SendAgentMessage(
        Microsoft::Diagnostics::CAgentTransport *this,
        char a2,
        __int64 *a3)
{
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v9; // rax
  int v10; // ecx
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rbx
  __int64 v14; // rdi
  int v15; // eax
  unsigned int v16; // esi
  _BYTE v17[4]; // [rsp+30h] [rbp-38h] BYREF
  int v18; // [rsp+34h] [rbp-34h]
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( *((_BYTE *)this + 152) )
  {
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v5, &unk_1801CD66A, v6, v7, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v9 = *a3;
    v10 = 0;
    while ( v9 != a3[1] )
    {
      if ( !*(_DWORD *)(v9 + 8) )
      {
        v11 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FA,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)0x80070057LL);
        return v11;
      }
      v10 += *(_DWORD *)(v9 + 8);
      v9 += 16LL;
    }
    v17[0] = a2;
    v18 = v10;
    v12 = Microsoft::Diagnostics::CAgentTransport::Send(this, 8, v17);
    v11 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x201,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
        (const char *)(unsigned int)v12);
      return v11;
    }
    v13 = *a3;
    v14 = a3[1];
    while ( v13 != v14 )
    {
      v15 = Microsoft::Diagnostics::CAgentTransport::Send(this, *(_DWORD *)(v13 + 8), *(const void **)v13);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x206,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
          (const char *)(unsigned int)v15);
        return v16;
      }
      v13 += 16LL;
    }
  }
  return 0LL;
}
