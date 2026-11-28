/*
 * XREFs of ?Accept@AgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800ADC2C
 * Callers:
 *     ?OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18009FFE0 (-OnConnectionEstablished@AgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Di.c)
 *     ?StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800A0B54 (-StartAcceptingConnections@AgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA?AV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_KAEAK@Z @ 0x1800AD448 (--$make_shared@VIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KAEAK@std@@YA-AV-$shared_pt.c)
 *     ?CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1800ADE3C (-CreateSocket@AgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x1800AE4CC (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Accept(__int64 *a1, _QWORD *a2)
{
  const struct _TlgProvider_t *v4; // rcx
  const GUID *v5; // r8
  const GUID *v6; // r9
  const char *v8; // r9
  unsigned int v9; // ebx
  _BYTE v10[4]; // [rsp+38h] [rbp-49h] BYREF
  int v11; // [rsp+3Ch] [rbp-45h] BYREF
  int v12; // [rsp+40h] [rbp-41h] BYREF
  __int64 v13; // [rsp+48h] [rbp-39h] BYREF
  __int64 v14; // [rsp+50h] [rbp-31h] BYREF
  std::_Ref_count_base *v15; // [rsp+58h] [rbp-29h]
  __int64 v16; // [rsp+60h] [rbp-21h]
  __int64 (__fastcall **v17)(); // [rsp+68h] [rbp-19h] BYREF
  __int128 v18; // [rsp+70h] [rbp-11h]
  int *v19; // [rsp+80h] [rbp-1h]
  __int64 (__fastcall ***v20)(); // [rsp+A0h] [rbp+1Fh]
  __int128 pData; // [rsp+A8h] [rbp+27h] BYREF
  int *v22; // [rsp+B8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v16 = -2LL;
  if ( *((_BYTE *)a1 + 152) )
  {
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x8010uLL) )
        TlgWrite(v4, &unk_1801E3F30, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::AgentTransport::CreateSocket(a1, a2);
    if ( *a2 == -1LL )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x185,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v8);
    }
    else
    {
      v11 = *((_BYTE *)a1 + 200) != 0 ? 32 : 52;
      v12 = 2 * v11;
      v13 = *a1;
      v10[0] = 0;
      std::make_shared<Microsoft::Diagnostics::IoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,unsigned long &>(
        &v14,
        v10,
        (__int64)&v13,
        (unsigned int *)&v12);
      *(_QWORD *)&pData = a1;
      *((_QWORD *)&pData + 1) = a2;
      v22 = &v11;
      v17 = off_1801B3AB8;
      v18 = pData;
      v19 = &v11;
      v20 = &v17;
      v9 = Microsoft::Diagnostics::AgentTransport::PerformIo(a1, &v14, &v17);
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      return v9;
    }
  }
}
