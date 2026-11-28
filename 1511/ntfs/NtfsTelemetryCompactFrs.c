/*
 * XREFs of NtfsTelemetryCompactFrs @ 0x1C01C5EFC
 * Callers:
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryCompactFrs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  BOOLEAN result; // al
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  const GUID *v18; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+58h] [rbp-A8h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+64h] [rbp-9Ch]
  int v22; // [rsp+6Ch] [rbp-94h]
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  __int64 v27; // [rsp+A8h] [rbp-58h]
  int *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  __int64 v33; // [rsp+D8h] [rbp-28h]
  int *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  int *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  const GUID **v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  __int64 *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  __int64 *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  __int64 *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]

  result = 0;
  v21 = 0LL;
  v20 = 0;
  v22 = 0;
  if ( dword_1C0073040 > 5u )
  {
    result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x200000000000uLL);
    if ( result )
    {
      v14 = *(_DWORD *)(v12 + 8496);
      v15 = a5;
      v16 = a6;
      v19 = a7;
      v17 = a8;
      v26 = v12 + 7800;
      v28 = &v14;
      v30 = v12 + 8472;
      v32 = v12 + 8488;
      v34 = &v13;
      v36 = &v15;
      v38 = &v18;
      v40 = &v16;
      v42 = &v19;
      v44 = &v17;
      v13 = (int)v9;
      v18 = v10;
      v24 = v11;
      v25 = 16LL;
      v27 = 16LL;
      v29 = 4LL;
      v31 = 16LL;
      v33 = 8LL;
      v35 = 4LL;
      v37 = 4LL;
      v39 = 8LL;
      v41 = 8LL;
      v43 = 8LL;
      v45 = 8LL;
      return TlgWrite(
               (TraceLoggingHProvider)&dword_1C0073040,
               &unk_1C005356F,
               v9,
               v10,
               0xDu,
               (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
