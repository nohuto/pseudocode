/*
 * XREFs of ?LogEscalationReasonTrigger@IActionDef@Diagnostics@Microsoft@@SAXPEBVITriggerInst@23@@Z @ 0x180134F7C
 * Callers:
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z @ 0x180134D04 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVCScenarioInst@23@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::IActionDef::LogEscalationReasonTrigger(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  int v6; // [rsp+30h] [rbp-39h] BYREF
  int v7; // [rsp+34h] [rbp-35h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  int v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+6Ch] [rbp+3h]
  __int64 *v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+78h] [rbp+Fh]
  int v15; // [rsp+7Ch] [rbp+13h]
  int *v16; // [rsp+80h] [rbp+17h]
  int v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+8Ch] [rbp+23h]
  int *v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+98h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+33h]

  if ( a1 )
  {
    v2 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 176LL))(a1);
    if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2) && (unsigned int)hProvider > 4 )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        v3 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 160LL))(a1);
        v12 = 0;
        v15 = 0;
        v18 = 0;
        v21 = 0;
        v10 = v3;
        v8 = *((_QWORD *)a1 + 3);
        v13 = &v8;
        v6 = *((_DWORD *)a1 + 128);
        v16 = &v6;
        v7 = *((_DWORD *)a1 + 129);
        v19 = &v7;
        v11 = 16;
        v14 = 8;
        v17 = 4;
        v20 = 4;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D05BB, v4, v5, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
