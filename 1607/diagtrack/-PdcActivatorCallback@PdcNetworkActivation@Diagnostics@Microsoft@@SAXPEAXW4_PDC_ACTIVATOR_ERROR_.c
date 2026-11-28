/*
 * XREFs of ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x1800AA3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x180009B34 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800809E8 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback(
        __int64 a1,
        signed int a2,
        __int64 a3,
        _QWORD *a4)
{
  const WCHAR *v6; // rdx
  __int64 v7; // rax
  ULONGLONG v8; // rax
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  signed int v11; // [rsp+30h] [rbp-49h] BYREF
  __int64 v12; // [rsp+38h] [rbp-41h] BYREF
  ULONGLONG v13; // [rsp+40h] [rbp-39h] BYREF
  __int64 v14; // [rsp+48h] [rbp-31h] BYREF
  char pData[32]; // [rsp+50h] [rbp-29h] BYREF
  char v16[16]; // [rsp+70h] [rbp-9h] BYREF
  __int64 *v17; // [rsp+80h] [rbp+7h]
  int v18; // [rsp+88h] [rbp+Fh]
  int v19; // [rsp+8Ch] [rbp+13h]
  ULONGLONG *v20; // [rsp+90h] [rbp+17h]
  int v21; // [rsp+98h] [rbp+1Fh]
  int v22; // [rsp+9Ch] [rbp+23h]
  __int64 *v23; // [rsp+A0h] [rbp+27h]
  int v24; // [rsp+A8h] [rbp+2Fh]
  int v25; // [rsp+ACh] [rbp+33h]
  signed int *v26; // [rsp+B0h] [rbp+37h]
  int v27; // [rsp+B8h] [rbp+3Fh]
  int v28; // [rsp+BCh] [rbp+43h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( a4 )
  {
    if ( (unsigned int)hProvider > 4
      && (qword_1801CD860 & 0x100000) != 0
      && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
    {
      v6 = (const WCHAR *)(a4 + 6);
      if ( a4[9] >= 8uLL )
        v6 = *(const WCHAR **)v6;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v6);
      v7 = a4[10];
      v19 = 0;
      v12 = v7;
      v17 = &v12;
      v18 = 8;
      v8 = GetTickCount64() - a4[10];
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v13 = v8;
      v20 = &v13;
      v14 = a4[11];
      v23 = &v14;
      v26 = &v11;
      v21 = 8;
      v24 = 8;
      v11 = a2;
      v27 = 4;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016CFA7, v9, v10, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a2 == 101 || a2 >= 200 )
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate((__int64)a4, a2);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      191LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
      (const char *)0x80070057LL);
  }
}
