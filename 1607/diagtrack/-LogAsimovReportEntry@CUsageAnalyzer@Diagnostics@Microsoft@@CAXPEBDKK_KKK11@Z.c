/*
 * XREFs of ?LogAsimovReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXPEBDKK_KKK11@Z @ 0x1800907E4
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180090A14 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x1800852A0 (_TlgCreateSz.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportEntry(
        LPCSTR psz,
        int a2,
        int a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned __int64 a8)
{
  const GUID *v8; // r9
  LPCGUID v9; // r8
  _BYTE v10[32]; // [rsp+38h] [rbp-79h] BYREF
  _BYTE v11[16]; // [rsp+58h] [rbp-59h] BYREF
  int *v12; // [rsp+68h] [rbp-49h]
  const GUID *v13; // [rsp+70h] [rbp-41h]
  int *v14; // [rsp+78h] [rbp-39h]
  const GUID *v15; // [rsp+80h] [rbp-31h]
  __int64 *v16; // [rsp+88h] [rbp-29h]
  __int64 v17; // [rsp+90h] [rbp-21h]
  char *v18; // [rsp+98h] [rbp-19h]
  const GUID *v19; // [rsp+A0h] [rbp-11h]
  unsigned int *v20; // [rsp+A8h] [rbp-9h]
  const GUID *v21; // [rsp+B0h] [rbp-1h]
  unsigned __int64 *v22; // [rsp+B8h] [rbp+7h]
  __int64 v23; // [rsp+C0h] [rbp+Fh]
  unsigned __int64 *v24; // [rsp+C8h] [rbp+17h]
  __int64 v25; // [rsp+D0h] [rbp+1Fh]
  int v26; // [rsp+100h] [rbp+4Fh] BYREF
  int v27; // [rsp+108h] [rbp+57h] BYREF
  __int64 v28; // [rsp+110h] [rbp+5Fh] BYREF

  v28 = a4;
  v27 = a3;
  v26 = a2;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x400000000LL) != 0
    && (qword_1801CD868 & 0x400000000LL) == qword_1801CD868 )
  {
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, psz);
    v13 = v8;
    v14 = &v27;
    v12 = &v26;
    v16 = &v28;
    v18 = &a5;
    v20 = &a6;
    v22 = &a7;
    v24 = &a8;
    v15 = v8;
    v17 = 8LL;
    v19 = v8;
    v21 = v8;
    v23 = 8LL;
    v25 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016AE76, v9, v8, 0xAu, (EVENT_DATA_DESCRIPTOR *)v10);
  }
}
