/*
 * XREFs of ?LogAsimovReportEntry@CUsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUAsimovReportEntry@23@@Z @ 0x1800DF5AC
 * Callers:
 *     ?LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1800DF8B8 (-LogAsimovReportToEtw@CUsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1800D0B44 (_TlgCreateSz.c)
 */

void __fastcall Microsoft::Diagnostics::CUsageAnalyzer::LogAsimovReportEntry(
        const struct Microsoft::Diagnostics::AsimovReportEntry *a1)
{
  __int64 v1; // r9
  const CHAR *v2; // rdx
  __int64 v3; // r11
  __int64 v4; // r9
  const CHAR *v5; // rdx
  bool v6; // cf
  __int64 v7; // r9
  const CHAR *v8; // rdx
  __int64 v9; // r11
  __int64 v10; // r11
  const GUID *v11; // r9
  LPCGUID v12; // r8
  char pData[32]; // [rsp+30h] [rbp-D0h] BYREF
  char v14[16]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h]
  __int64 v16; // [rsp+68h] [rbp-98h]
  __int64 v17; // [rsp+70h] [rbp-90h]
  __int64 v18; // [rsp+78h] [rbp-88h]
  __int64 v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  char v21[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  char v24[16]; // [rsp+B0h] [rbp-50h] BYREF
  const GUID *v25; // [rsp+C0h] [rbp-40h]
  __int64 v26; // [rsp+C8h] [rbp-38h]
  unsigned __int16 *p_Data2; // [rsp+D0h] [rbp-30h]
  __int64 v28; // [rsp+D8h] [rbp-28h]
  unsigned __int8 *Data4; // [rsp+E0h] [rbp-20h]
  __int64 v30; // [rsp+E8h] [rbp-18h]
  const GUID *v31; // [rsp+F0h] [rbp-10h]
  __int64 v32; // [rsp+F8h] [rbp-8h]
  unsigned __int8 *v33; // [rsp+100h] [rbp+0h]
  __int64 v34; // [rsp+108h] [rbp+8h]

  if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000uLL) )
  {
    if ( *(_QWORD *)(v1 + 24) < 0x10uLL )
      v2 = (const CHAR *)v1;
    else
      v2 = *(const CHAR **)v1;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, v2);
    v16 = v3;
    v17 = v4 + 40;
    v5 = (const CHAR *)(v4 + 56);
    v6 = *(_QWORD *)(v4 + 80) < 0x10uLL;
    v19 = v4 + 48;
    v15 = v4 + 32;
    v18 = v3;
    v20 = 8LL;
    if ( !v6 )
      v5 = *(const CHAR **)v5;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, v5);
    v8 = (const CHAR *)(v7 + 96);
    v23 = v9;
    v6 = *(_QWORD *)(v7 + 120) < 0x10uLL;
    v22 = v7 + 88;
    if ( !v6 )
      v8 = *(const CHAR **)v8;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v24, v8);
    v26 = v10;
    p_Data2 = &v11[8].Data2;
    v25 = v11 + 8;
    Data4 = v11[8].Data4;
    v31 = v11 + 9;
    v33 = v11[9].Data4;
    v28 = v10;
    v30 = v10;
    v32 = 8LL;
    v34 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801C8CA7, v12, v11, 0xEu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
