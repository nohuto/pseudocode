/*
 * XREFs of ?Reset@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102B38
 * Callers:
 *     ?SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102DF4 (-SocketTransportThreadRoutine@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ @ 0x180102294 (-ConnectToHost@CAgent@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z @ 0x180103C50 (-Disconnect@CAgentTransport@Diagnostics@Microsoft@@QEAAJ_NJ@Z.c)
 *     ?Reset@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJXZ @ 0x18015B8B4 (-Reset@CAgentETWConsumer@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgent::Reset(Microsoft::Diagnostics::CAgentTransport **this)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // eax
  int v6; // edi
  __int64 v7; // rdx
  int v9; // eax
  _Mtx_t pData; // [rsp+38h] [rbp-30h] BYREF
  char v11; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    TlgWrite(v2, &unk_1801CD38C, v3, v4, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
  v5 = Microsoft::Diagnostics::CAgentTransport::Disconnect(this[17], 0, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v5);
  v6 = Microsoft::Diagnostics::CAgentETWConsumer::Reset(xmmword_18024C5A8);
  if ( v6 < 0 )
  {
    v7 = 220LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agent.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = Microsoft::Diagnostics::CAgent::ConnectToHost(this);
  if ( v6 < 0 )
  {
    v7 = 222LL;
    goto LABEL_8;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&pData,
    (struct _Mtx_internal_imp_t *)(this + 1));
  *((_BYTE *)this + 88) = 0;
  if ( v11 )
  {
    v9 = _Mtx_unlock(pData);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  return 0LL;
}
