/*
 * XREFs of ?RemoveAgent@CAgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180100ED8
 * Callers:
 *     wil::details::ScopeExitFn__lambda_fb6eeea0ca46333e915790cdf31bac7e___::_ScopeExitFn__lambda_fb6eeea0ca46333e915790cdf31bac7e___ @ 0x1800FFB78 (wil--details--ScopeExitFn__lambda_fb6eeea0ca46333e915790cdf31bac7e___--_ScopeExitFn__lambda_fb6e.c)
 *     ?InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18010079C (-InitializeAgent@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?OnMessageReceived@CAgentManager@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100D70 (-OnMessageReceived@CAgentManager@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_.c)
 *     ?OnTransportError@CAgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100DF0 (-OnTransportError@CAgentManager@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VCIoRequest@Diagno.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAXAEA_KAEAJ@Z @ 0x1800FF700 (--$emplace_back@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CAgentManager::RemoveAgent(
        Microsoft::Diagnostics::CAgentManager *this,
        __int64 a2,
        int a3)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *cData; // r9
  void *v7; // rdx
  int v8; // eax
  _Mtx_t v9; // [rsp+38h] [rbp-29h] BYREF
  char v10; // [rsp+40h] [rbp-21h]
  __int64 v11; // [rsp+48h] [rbp-19h]
  _BYTE v12[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v13; // [rsp+78h] [rbp+17h]
  int v14; // [rsp+80h] [rbp+1Fh]
  int v15; // [rsp+84h] [rbp+23h]
  int *v16; // [rsp+88h] [rbp+27h]
  int v17; // [rsp+90h] [rbp+2Fh]
  int v18; // [rsp+94h] [rbp+33h]
  __int64 v19; // [rsp+D0h] [rbp+6Fh] BYREF
  int v20; // [rsp+D8h] [rbp+77h] BYREF

  v20 = a3;
  v19 = a2;
  v11 = -2LL;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v13 = &v19;
    v14 = 8;
    v15 = 0;
    v16 = &v20;
    v17 = (int)cData;
    v18 = 0;
    TlgWrite(v4, &unk_1801CCFA6, v5, cData, (UINT32)cData, (EVENT_DATA_DESCRIPTOR *)v12);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v9,
    (Microsoft::Diagnostics::CAgentManager *)((char *)this + 40));
  std::vector<std::pair<unsigned __int64,long>>::emplace_back<unsigned __int64 &,long &>(
    (_QWORD *)this + 17,
    &v19,
    &v20);
  wil::details::SetEvent(*((wil::details **)this + 2), v7);
  if ( v10 )
  {
    v8 = _Mtx_unlock(v9);
    if ( v8 )
      std::_Throw_C_error(v8);
  }
}
