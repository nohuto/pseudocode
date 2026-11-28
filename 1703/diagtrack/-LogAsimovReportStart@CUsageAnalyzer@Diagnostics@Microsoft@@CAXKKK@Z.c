/*
 * XREFs of ?LogAsimovReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKK@Z @ 0x1800DF708
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800DF8B8 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportStart(int a1, int a2, int a3)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE v6[32]; // [rsp+38h] [rbp-19h] BYREF
  int *v7; // [rsp+58h] [rbp+7h]
  const GUID *v8; // [rsp+60h] [rbp+Fh]
  int *v9; // [rsp+68h] [rbp+17h]
  const GUID *v10; // [rsp+70h] [rbp+1Fh]
  int *v11; // [rsp+78h] [rbp+27h]
  const GUID *v12; // [rsp+80h] [rbp+2Fh]
  int v13; // [rsp+B8h] [rbp+67h] BYREF
  int v14; // [rsp+C0h] [rbp+6Fh] BYREF
  int v15; // [rsp+C8h] [rbp+77h] BYREF

  v15 = a3;
  v14 = a2;
  v13 = a1;
  if ( (unsigned int)hProvider > 4 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
    {
      v8 = v5;
      v7 = &v13;
      v9 = &v14;
      v11 = &v15;
      v10 = v5;
      v12 = v5;
      TlgWrite(v3, &unk_1801C8DB2, v4, v5, 5u, (EVENT_DATA_DESCRIPTOR *)v6);
    }
  }
}
