/*
 * XREFs of ?LogScenarioReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K0@Z @ 0x180090E6C
 * Callers:
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180091000 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStart(
        int a1,
        int a2,
        int a3,
        const GUID *a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  _BYTE v8[32]; // [rsp+38h] [rbp-79h] BYREF
  int *v9; // [rsp+58h] [rbp-59h]
  __int64 v10; // [rsp+60h] [rbp-51h]
  int *v11; // [rsp+68h] [rbp-49h]
  __int64 v12; // [rsp+70h] [rbp-41h]
  int *v13; // [rsp+78h] [rbp-39h]
  __int64 v14; // [rsp+80h] [rbp-31h]
  int *v15; // [rsp+88h] [rbp-29h]
  __int64 v16; // [rsp+90h] [rbp-21h]
  char *v17; // [rsp+98h] [rbp-19h]
  __int64 v18; // [rsp+A0h] [rbp-11h]
  char *v19; // [rsp+A8h] [rbp-9h]
  __int64 v20; // [rsp+B0h] [rbp-1h]
  char *v21; // [rsp+B8h] [rbp+7h]
  __int64 v22; // [rsp+C0h] [rbp+Fh]
  char *v23; // [rsp+C8h] [rbp+17h]
  __int64 v24; // [rsp+D0h] [rbp+1Fh]
  int v25; // [rsp+F8h] [rbp+47h] BYREF
  int v26; // [rsp+100h] [rbp+4Fh] BYREF
  int v27; // [rsp+108h] [rbp+57h] BYREF
  int v28; // [rsp+110h] [rbp+5Fh] BYREF

  v28 = (int)a4;
  v27 = a3;
  v26 = a2;
  v25 = a1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x400000000LL) != 0
    && (qword_1801CD868 & 0x400000000LL) == qword_1801CD868 )
  {
    v10 = 4LL;
    v9 = &v25;
    v11 = &v26;
    v13 = &v27;
    v15 = &v28;
    v17 = &a5;
    v19 = &a6;
    v21 = &a7;
    v23 = &a8;
    v12 = 4LL;
    v14 = 4LL;
    v16 = 4LL;
    v18 = 4LL;
    v20 = 4LL;
    v22 = 8LL;
    v24 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016AD7B, (LPCGUID)4, a4, 0xAu, (EVENT_DATA_DESCRIPTOR *)v8);
  }
}
