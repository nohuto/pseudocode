/*
 * XREFs of ?LogEscalationReasonTrigger@IAction@Diagnostics@Microsoft@@SAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x1800E12F0
 * Callers:
 *     ?GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z @ 0x1800E1094 (-GenerateTraceSnapEvent@IAction@Diagnostics@Microsoft@@IEAAJAEAVCInFlightScenario@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     ??$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA?AV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@0@@Z @ 0x18008F3A8 (--$static_pointer_cast@VCETWTrigger@Diagnostics@Microsoft@@VITrigger@23@@std@@YA-AV-$shared_ptr@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::IAction::LogEscalationReasonTrigger(__int64 *a1)
{
  __int64 v2; // rbx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  std::_Ref_count_base *v5; // rcx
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
  if ( *a1 && !*(_BYTE *)(*a1 + 40) )
  {
    std::static_pointer_cast<Microsoft::Diagnostics::CETWTrigger,Microsoft::Diagnostics::ITrigger>(&v9, a1);
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v2 = v9;
      v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
      v15 = 16;
      v16 = 0;
      v8 = *(_QWORD *)(*a1 + 24);
      v17 = &v8;
      v18 = 8;
      v19 = 0;
      v6 = *(_DWORD *)(v2 + 336);
      v20 = &v6;
      v21 = 4;
      v22 = 0;
      v7 = *(_DWORD *)(v2 + 340);
      v23 = &v7;
      v24 = 4;
      v25 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801700DC, v3, v4, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v10 )
      std::_Ref_count_base::_Decref(v10);
  }
  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
}
