/*
 * XREFs of ?LogAsimovReportThrottleOccurrence@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUThrottleOccurrenceKey@23@K@Z @ 0x1800DF804
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800DF8B8 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportThrottleOccurrence(
        const struct Microsoft::Diagnostics::ThrottleOccurrenceKey *a1,
        int a2)
{
  const CHAR *v2; // r9
  UINT32 cData; // r10d
  LPCGUID v4; // r8
  LPCGUID v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-48h] BYREF
  int *v8; // [rsp+60h] [rbp-38h]
  UINT32 v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  int v11; // [rsp+A8h] [rbp+10h] BYREF

  v11 = a2;
  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
  {
    if ( *((_QWORD *)v2 + 3) >= 0x10uLL )
      v2 = *(const CHAR **)v2;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v7, v2);
    v10 = 0;
    v8 = &v11;
    v9 = cData;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8C50, v4, v5, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
