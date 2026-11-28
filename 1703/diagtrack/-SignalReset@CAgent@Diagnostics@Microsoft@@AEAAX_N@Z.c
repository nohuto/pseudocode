/*
 * XREFs of ?SignalReset@CAgent@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180102C58
 * Callers:
 *     wil::details::ScopeExitFn__lambda_6fe5490b0da7bfe11e9cd895b292c338___::_ScopeExitFn__lambda_6fe5490b0da7bfe11e9cd895b292c338___ @ 0x180102088 (wil--details--ScopeExitFn__lambda_6fe5490b0da7bfe11e9cd895b292c338___--_ScopeExitFn__lambda_6fe5.c)
 *     ?OnConnectionEstablished@CAgent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102350 (-OnConnectionEstablished@CAgent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VCIoRequest@Diagnos.c)
 *     ?OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102540 (-OnMessageReceived@CAgent@Diagnostics@Microsoft@@UEAAJW4AgentMessageType@23@AEAV-$shared_ptr@VCI.c)
 *     ?OnTransportError@CAgent@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180102A70 (-OnTransportError@CAgent@Diagnostics@Microsoft@@UEAAJJAEAV-$shared_ptr@VCIoRequest@Diagnostics@M.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CAgent::SignalReset(Microsoft::Diagnostics::CAgent *this, char a2)
{
  void *v4; // rdx
  int v5; // ecx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  int v9; // eax
  _Mtx_t v10; // [rsp+30h] [rbp-68h] BYREF
  char v11; // [rsp+38h] [rbp-60h]
  __int64 v12; // [rsp+40h] [rbp-58h]
  _BYTE pData[32]; // [rsp+48h] [rbp-50h] BYREF
  const GUID *v14; // [rsp+68h] [rbp-30h]
  int v15; // [rsp+70h] [rbp-28h]
  int v16; // [rsp+74h] [rbp-24h]

  v12 = -2LL;
  *((_BYTE *)this + 96) = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v10,
    (Microsoft::Diagnostics::CAgent *)((char *)this + 8));
  if ( !*((_BYTE *)this + 88) )
  {
    *((_BYTE *)this + 88) = 1;
    if ( a2 )
    {
      v5 = 500;
    }
    else
    {
      v5 = 120000;
      if ( (unsigned int)(2 * *((_DWORD *)this + 23)) < 0x1D4C0 )
        v5 = 2 * *((_DWORD *)this + 23);
    }
    *((_DWORD *)this + 23) = v5;
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v14 = v8;
      v15 = 4;
      v16 = 0;
      TlgWrite(v6, &unk_1801CD35F, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    wil::details::SetEvent(*((wil::details **)this + 14), v4);
  }
  if ( v11 )
  {
    v9 = _Mtx_unlock(v10);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
}
