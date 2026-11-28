/*
 * XREFs of ?LogEscalationReasonTrigger@IAction@Diagnostics@Microsoft@@SAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0228
 * Callers:
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D0088 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJV-$shared_ptr@VCInFlightScenario@Dia.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::IAction::LogEscalationReasonTrigger(__int64 *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  volatile signed __int32 *v4; // rbx
  void (__fastcall *v5)(volatile signed __int32 *); // rdi
  int v6; // [rsp+38h] [rbp-49h] BYREF
  int v7; // [rsp+3Ch] [rbp-45h] BYREF
  __int64 v8; // [rsp+40h] [rbp-41h] BYREF
  __int64 v9; // [rsp+48h] [rbp-39h] BYREF
  std::_Ref_count_base *v10; // [rsp+50h] [rbp-31h]
  __int64 v11; // [rsp+58h] [rbp-29h]
  __int64 *v12; // [rsp+60h] [rbp-21h]
  _BYTE pData[32]; // [rsp+68h] [rbp-19h] BYREF
  __int64 v14; // [rsp+88h] [rbp+7h]
  int v15; // [rsp+90h] [rbp+Fh]
  int v16; // [rsp+94h] [rbp+13h]
  __int64 *v17; // [rsp+98h] [rbp+17h]
  int v18; // [rsp+A0h] [rbp+1Fh]
  int v19; // [rsp+A4h] [rbp+23h]
  int *v20; // [rsp+A8h] [rbp+27h]
  int v21; // [rsp+B0h] [rbp+2Fh]
  int v22; // [rsp+B4h] [rbp+33h]
  int *v23; // [rsp+B8h] [rbp+37h]
  int v24; // [rsp+C0h] [rbp+3Fh]
  int v25; // [rsp+C4h] [rbp+43h]

  v11 = -2LL;
  v12 = a1;
  if ( *a1 && !*(_BYTE *)(*a1 + 32) )
  {
    std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(&v9, a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v3 = v9;
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 176LL))(v9);
      v15 = 16;
      v16 = 0;
      v8 = *(_QWORD *)(*a1 + 24);
      v17 = &v8;
      v18 = 8;
      v19 = 0;
      v7 = *(_DWORD *)(v3 + 320);
      v20 = &v7;
      v21 = 4;
      v22 = 0;
      v6 = *(_DWORD *)(v3 + 324);
      v23 = &v6;
      v24 = 4;
      v25 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012AB90, 0LL, 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10, v2);
  }
  v4 = (volatile signed __int32 *)a1[1];
  if ( v4 && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    v5 = **(void (__fastcall ***)(volatile signed __int32 *))v4;
    if ( (char *)v5 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v4);
    }
    else if ( (char *)v5 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v4);
    }
    else
    {
      v5(v4);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v4);
  }
}
