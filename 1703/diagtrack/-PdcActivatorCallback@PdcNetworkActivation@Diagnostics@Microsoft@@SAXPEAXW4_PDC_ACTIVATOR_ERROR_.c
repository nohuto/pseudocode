/*
 * XREFs of ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800F5A60
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180006DDC (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18005D00C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r9
  const WCHAR *v7; // rdx
  __int64 v8; // rax
  ULONGLONG v9; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  int v12; // [rsp+30h] [rbp-59h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  ULONGLONG v14; // [rsp+40h] [rbp-49h] BYREF
  __int64 v15; // [rsp+48h] [rbp-41h] BYREF
  char pData[32]; // [rsp+50h] [rbp-39h] BYREF
  char v17[16]; // [rsp+70h] [rbp-19h] BYREF
  __int64 *v18; // [rsp+80h] [rbp-9h]
  int v19; // [rsp+88h] [rbp-1h]
  int v20; // [rsp+8Ch] [rbp+3h]
  ULONGLONG *v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  __int64 *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]
  int *v27; // [rsp+B0h] [rbp+27h]
  int v28; // [rsp+B8h] [rbp+2Fh]
  int v29; // [rsp+BCh] [rbp+33h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  if ( a4 )
  {
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v7 = (const WCHAR *)(v6 + 48);
      if ( *(_QWORD *)(v6 + 72) >= 8uLL )
        v7 = *(const WCHAR **)v7;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, v7);
      v8 = *(_QWORD *)(a4 + 80);
      v20 = 0;
      v13 = v8;
      v18 = &v13;
      v19 = 8;
      v9 = GetTickCount64() - *(_QWORD *)(a4 + 80);
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v14 = v9;
      v21 = &v14;
      v15 = *(_QWORD *)(a4 + 88);
      v24 = &v15;
      v27 = &v12;
      v22 = 8;
      v25 = 8;
      v12 = a2;
      v28 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CC3BF, v10, v11, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a2 == 101 || a2 >= 200 )
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(a4, a2);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xDF,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
      (const char *)0x80070057LL);
  }
}
