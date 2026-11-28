/*
 * XREFs of ?LogAsimovReportStart@CUsageAnalyzer@Diagnostics@Microsoft@@CAXKKK@Z @ 0x1800908F8
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180090A14 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportStart(int a1, int a2, int a3, const GUID *a4)
{
  _BYTE v4[32]; // [rsp+38h] [rbp-9h] BYREF
  int *v5; // [rsp+58h] [rbp+17h]
  __int64 v6; // [rsp+60h] [rbp+1Fh]
  int *v7; // [rsp+68h] [rbp+27h]
  __int64 v8; // [rsp+70h] [rbp+2Fh]
  int *v9; // [rsp+78h] [rbp+37h]
  __int64 v10; // [rsp+80h] [rbp+3Fh]
  int v11; // [rsp+A8h] [rbp+67h] BYREF
  int v12; // [rsp+B0h] [rbp+6Fh] BYREF
  int v13; // [rsp+B8h] [rbp+77h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = a1;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x400000000LL) != 0
    && (qword_1801CD868 & 0x400000000LL) == qword_1801CD868 )
  {
    v6 = 4LL;
    v5 = &v11;
    v7 = &v12;
    v9 = &v13;
    v8 = 4LL;
    v10 = 4LL;
    TlgWrite(
      (TraceLoggingHProvider)&hProvider,
      &unk_18016AF43,
      (LPCGUID)0x400000000LL,
      a4,
      5u,
      (EVENT_DATA_DESCRIPTOR *)v4);
  }
}
