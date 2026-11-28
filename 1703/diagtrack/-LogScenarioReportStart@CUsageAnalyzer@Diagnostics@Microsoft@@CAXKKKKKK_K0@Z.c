/*
 * XREFs of ?LogScenarioReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKKKKK_K0@Z @ 0x1800DFF00
 * Callers:
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800E0060 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportStart(
        int a1,
        int a2,
        int a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  const struct _TlgProvider_t *v8; // rcx
  const GUID *v9; // r8
  const GUID *v10; // r9
  _BYTE pData[32]; // [rsp+38h] [rbp-89h] BYREF
  int *v12; // [rsp+58h] [rbp-69h]
  const GUID *v13; // [rsp+60h] [rbp-61h]
  int *v14; // [rsp+68h] [rbp-59h]
  const GUID *v15; // [rsp+70h] [rbp-51h]
  int *v16; // [rsp+78h] [rbp-49h]
  const GUID *v17; // [rsp+80h] [rbp-41h]
  int *v18; // [rsp+88h] [rbp-39h]
  const GUID *v19; // [rsp+90h] [rbp-31h]
  char *v20; // [rsp+98h] [rbp-29h]
  const GUID *v21; // [rsp+A0h] [rbp-21h]
  char *v22; // [rsp+A8h] [rbp-19h]
  const GUID *v23; // [rsp+B0h] [rbp-11h]
  char *v24; // [rsp+B8h] [rbp-9h]
  __int64 v25; // [rsp+C0h] [rbp-1h]
  char *v26; // [rsp+C8h] [rbp+7h]
  __int64 v27; // [rsp+D0h] [rbp+Fh]
  int v28; // [rsp+108h] [rbp+47h] BYREF
  int v29; // [rsp+110h] [rbp+4Fh] BYREF
  int v30; // [rsp+118h] [rbp+57h] BYREF
  int v31; // [rsp+120h] [rbp+5Fh] BYREF

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v28 = a1;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
    {
      v13 = v10;
      v12 = &v28;
      v14 = &v29;
      v16 = &v30;
      v18 = &v31;
      v20 = &a5;
      v22 = &a6;
      v24 = &a7;
      v26 = &a8;
      v15 = v10;
      v17 = v10;
      v19 = v10;
      v21 = v10;
      v23 = v10;
      v25 = 8LL;
      v27 = 8LL;
      TlgWrite(v8, &unk_1801C8B55, v9, v10, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
