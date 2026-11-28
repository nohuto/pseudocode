/*
 * XREFs of ?LogScenarioReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGKKMKKGGGGGG@Z @ 0x180090D00
 * Callers:
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x180091000 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportEntry(
        const struct _GUID *a1,
        const WCHAR *a2,
        int a3,
        int a4,
        float a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12,
        char a13)
{
  __int64 v13; // r11
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-D0h] BYREF
  const struct _GUID *v17; // [rsp+50h] [rbp-B0h]
  __int64 v18; // [rsp+58h] [rbp-A8h]
  _BYTE v19[16]; // [rsp+60h] [rbp-A0h] BYREF
  int *v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  int *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  float *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  char *v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  char *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  char *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  char *v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  char *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  char *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  char *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  char *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  int v42; // [rsp+150h] [rbp+50h] BYREF
  int v43; // [rsp+158h] [rbp+58h] BYREF

  v43 = a4;
  v42 = a3;
  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x400000000LL) != 0
    && (qword_1801CD868 & 0x400000000LL) == qword_1801CD868 )
  {
    v17 = a1;
    v18 = 16LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, a2);
    v21 = v13;
    v22 = &v43;
    v20 = &v42;
    v24 = &a5;
    v26 = &a6;
    v28 = &a7;
    v30 = &a8;
    v32 = &a9;
    v34 = &a10;
    v36 = &a11;
    v38 = &a12;
    v40 = &a13;
    v23 = v13;
    v25 = v13;
    v27 = v13;
    v29 = v13;
    v31 = 2LL;
    v33 = 2LL;
    v35 = 2LL;
    v37 = 2LL;
    v39 = 2LL;
    v41 = 2LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016AC56, v14, v15, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
