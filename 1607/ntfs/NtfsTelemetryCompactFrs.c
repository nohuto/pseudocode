/*
 * XREFs of NtfsTelemetryCompactFrs @ 0x1C01C5600
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryCompactFrs(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  BOOLEAN result; // al
  const GUID *v10; // r8
  const GUID *v11; // r9
  __int64 v12; // r10
  __int64 v13; // r11
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  int v15; // [rsp+34h] [rbp-CCh] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  const GUID *v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+64h] [rbp-9Ch]
  int v23; // [rsp+6Ch] [rbp-94h]
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  int *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  __int64 v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  int *v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  int *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]
  const GUID **v39; // [rsp+100h] [rbp+0h]
  __int64 v40; // [rsp+108h] [rbp+8h]
  __int64 *v41; // [rsp+110h] [rbp+10h]
  __int64 v42; // [rsp+118h] [rbp+18h]
  __int64 *v43; // [rsp+120h] [rbp+20h]
  __int64 v44; // [rsp+128h] [rbp+28h]
  __int64 *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]

  result = 0;
  v22 = 0LL;
  v21 = 0;
  v23 = 0;
  if ( dword_1C0078020 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x200000000000uLL);
    if ( result )
    {
      v14 = *(_DWORD *)(v13 + 8656);
      v16 = a5;
      v18 = a6;
      v19 = a7;
      v20 = a8;
      v27 = v13 + 7824;
      v29 = &v14;
      v31 = v13 + 8632;
      v33 = v13 + 8648;
      v35 = &v15;
      v37 = &v16;
      v39 = &v17;
      v41 = &v18;
      v43 = &v19;
      v45 = &v20;
      v15 = a3;
      v17 = v11;
      v25 = v12;
      v26 = 16LL;
      v28 = 16LL;
      v30 = 4LL;
      v32 = 16LL;
      v34 = 8LL;
      v36 = 4LL;
      v38 = 4LL;
      v40 = 8LL;
      v42 = 8LL;
      v44 = 8LL;
      v46 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0078020,
               &unk_1C0057242,
               v10,
               v11,
               0xDu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
