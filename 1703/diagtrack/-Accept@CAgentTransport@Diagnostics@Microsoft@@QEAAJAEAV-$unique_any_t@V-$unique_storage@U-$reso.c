/*
 * XREFs of ?Accept@CAgentTransport@Diagnostics@Microsoft@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x1801039EC
 * Callers:
 *     ?OnConnectionEstablished@CAgentManager@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180100D20 (-OnConnectionEstablished@CAgentManager@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VCIoRequest@.c)
 *     ?StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801017B4 (-StartAcceptingConnections@CAgentManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA?AV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@0@$$QEAW4IoRequestType@Diagnostics@Microsoft@@$$QEA_K$$QEAH@Z @ 0x180103220 (--$make_shared@VCIoRequest@Diagnostics@Microsoft@@W4IoRequestType@23@_KH@std@@YA-AV-$shared_ptr@.c)
 *     ?CreateSocket@CAgentTransport@Diagnostics@Microsoft@@AEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@_KP6AH_K@Z$1?closesocket@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@_K$0?0_K@details@wil@@@details@wil@@@wil@@@Z @ 0x180103BFC (-CreateSocket@CAgentTransport@Diagnostics@Microsoft@@AEAAXAEAV-$unique_any_t@V-$unique_storage@U.c)
 *     ?PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@V?$function@$$A6AJAEAV?$shared_ptr@VCIoRequest@Diagnostics@Microsoft@@@std@@@Z@5@@Z @ 0x18010428C (-PerformIo@CAgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VCIoRequest@Diagnostics@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CAgentTransport::Accept(__int64 *a1, _QWORD *a2)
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
    if ( (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
        TlgWrite(v4, &unk_1801CD6AB, v5, v6, 2u, (EVENT_DATA_DESCRIPTOR *)&pData);
    }
    return 0LL;
  }
  else
  {
    Microsoft::Diagnostics::CAgentTransport::CreateSocket(a1, a2);
    if ( *a2 == -1LL )
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x18F,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\agenttransport.cpp",
               v8);
    }
    else
    {
      v12 = *((_BYTE *)a1 + 200) != 0 ? 32 : 52;
      v11 = 2 * v12;
      v13 = *a1;
      v10[0] = 0;
      std::make_shared<Microsoft::Diagnostics::CIoRequest,enum Microsoft::Diagnostics::IoRequestType,unsigned __int64,int>(
        &v14,
        v10,
        &v13,
        (unsigned int *)&v11);
      *(_QWORD *)&pData = a1;
      *((_QWORD *)&pData + 1) = a2;
      v22 = &v12;
      v17 = off_18019CC78;
      v18 = pData;
      v19 = &v12;
      v20 = &v17;
      v9 = Microsoft::Diagnostics::CAgentTransport::PerformIo(a1, &v14, &v17);
      if ( v15 )
        std::_Ref_count_base::_Decref(v15);
      return v9;
    }
  }
}
