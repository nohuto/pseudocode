/*
 * XREFs of ?LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z @ 0x1800E7EA4
 * Callers:
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x1800E7AE4 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18003DE78 (TraceLoggingProviderEnabled.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v6; // [rsp+30h] [rbp-29h] BYREF
  int v7; // [rsp+34h] [rbp-25h] BYREF
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v10; // [rsp+60h] [rbp+7h]
  int v11; // [rsp+68h] [rbp+Fh]
  int v12; // [rsp+6Ch] [rbp+13h]
  __int64 *v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  int *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]
  int *v19; // [rsp+90h] [rbp+37h]
  int v20; // [rsp+98h] [rbp+3Fh]
  int v21; // [rsp+9Ch] [rbp+43h]

  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x20044uLL) )
  {
    if ( a1 )
    {
      v2 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 72LL))(a1);
      if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) && hProvider > 4u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20044uLL) )
        {
          v3 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 56LL))(a1);
          v12 = 0;
          v15 = 0;
          v18 = 0;
          v21 = 0;
          v10 = v3;
          v8 = *((_QWORD *)a1 + 4);
          v13 = &v8;
          v6 = *((_DWORD *)a1 + 116);
          v16 = &v6;
          v7 = *((_DWORD *)a1 + 117);
          v19 = &v7;
          v11 = 16;
          v14 = 8;
          v17 = 4;
          v20 = 4;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E6797, v4, v5, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
}
