/*
 * XREFs of ?LogScenarioReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z @ 0x1800DFD64
 * Callers:
 *     ?LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800E0060 (-LogScenarioReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogScenarioReportEntry(
        const struct Microsoft::Diagnostics::ScenarioReportEntry *a1)
{
  __int64 v1; // r10
  const WCHAR *v2; // rdx
  bool v3; // cf
  __int64 v4; // r10
  LPCGUID v5; // r8
  LPCGUID v6; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v8; // [rsp+50h] [rbp-B0h]
  __int64 v9; // [rsp+58h] [rbp-A8h]
  _BYTE v10[16]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  __int64 v15; // [rsp+90h] [rbp-70h]
  __int64 v16; // [rsp+98h] [rbp-68h]
  __int64 v17; // [rsp+A0h] [rbp-60h]
  __int64 v18; // [rsp+A8h] [rbp-58h]
  __int64 v19; // [rsp+B0h] [rbp-50h]
  __int64 v20; // [rsp+B8h] [rbp-48h]
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  __int64 v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  __int64 v25; // [rsp+E0h] [rbp-20h]
  __int64 v26; // [rsp+E8h] [rbp-18h]
  __int64 v27; // [rsp+F0h] [rbp-10h]
  __int64 v28; // [rsp+F8h] [rbp-8h]
  __int64 v29; // [rsp+100h] [rbp+0h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  __int64 v31; // [rsp+110h] [rbp+10h]
  __int64 v32; // [rsp+118h] [rbp+18h]
  __int64 v33; // [rsp+120h] [rbp+20h]
  __int64 v34; // [rsp+128h] [rbp+28h]
  __int64 v35; // [rsp+130h] [rbp+30h]
  __int64 v36; // [rsp+138h] [rbp+38h]
  __int64 v37; // [rsp+140h] [rbp+40h]
  __int64 v38; // [rsp+148h] [rbp+48h]
  __int64 v39; // [rsp+150h] [rbp+50h]
  __int64 v40; // [rsp+158h] [rbp+58h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
  {
    v2 = (const WCHAR *)(v1 + 16);
    v8 = v1;
    v3 = *(_QWORD *)(v1 + 40) < 8uLL;
    v9 = 16LL;
    if ( !v3 )
      v2 = *(const WCHAR **)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v10, v2);
    v12 = 4LL;
    v13 = v4 + 52;
    v11 = v4 + 48;
    v15 = v4 + 56;
    v17 = v4 + 60;
    v19 = v4 + 62;
    v21 = v4 + 64;
    v23 = v4 + 68;
    v25 = v4 + 70;
    v27 = v4 + 72;
    v29 = v4 + 74;
    v31 = v4 + 76;
    v33 = v4 + 78;
    v35 = v4 + 80;
    v37 = v4 + 82;
    v39 = v4 + 84;
    v14 = 4LL;
    v16 = 4LL;
    v18 = 2LL;
    v20 = 2LL;
    v22 = 4LL;
    v24 = 2LL;
    v26 = 2LL;
    v28 = 2LL;
    v30 = 2LL;
    v32 = 2LL;
    v34 = 2LL;
    v36 = 2LL;
    v38 = 2LL;
    v40 = 2LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C89A1, v5, v6, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
