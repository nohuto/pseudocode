/*
 * XREFs of NtfsTelemetryDismountBegin @ 0x1C01E22B8
 * Callers:
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountBegin(
        __int128 **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned __int8 a6)
{
  __int128 *v6; // rax
  const GUID *v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  int v11; // [rsp+30h] [rbp-79h] BYREF
  int v12; // [rsp+34h] [rbp-75h] BYREF
  __int128 v13; // [rsp+38h] [rbp-71h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-59h] BYREF
  __int128 *v15; // [rsp+70h] [rbp-39h]
  int v16; // [rsp+78h] [rbp-31h]
  int v17; // [rsp+7Ch] [rbp-2Dh]
  __int64 v18; // [rsp+80h] [rbp-29h]
  int v19; // [rsp+88h] [rbp-21h]
  int v20; // [rsp+8Ch] [rbp-1Dh]
  __int64 v21; // [rsp+90h] [rbp-19h]
  int v22; // [rsp+98h] [rbp-11h]
  int v23; // [rsp+9Ch] [rbp-Dh]
  const GUID *v24; // [rsp+A0h] [rbp-9h]
  int v25; // [rsp+A8h] [rbp-1h]
  int v26; // [rsp+ACh] [rbp+3h]
  int *v27; // [rsp+B0h] [rbp+7h]
  int v28; // [rsp+B8h] [rbp+Fh]
  int v29; // [rsp+BCh] [rbp+13h]
  int *v30; // [rsp+C0h] [rbp+17h]
  int v31; // [rsp+C8h] [rbp+1Fh]
  int v32; // [rsp+CCh] [rbp+23h]

  if ( a1 && (v6 = *a1) != 0LL )
  {
    v13 = *v6;
  }
  else
  {
    LOBYTE(v6) = 0;
    v13 = 0uLL;
  }
  if ( dword_1C007E020 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v17 = 0;
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v11 = a5;
      v12 = a6;
      v15 = &v13;
      v16 = 16;
      v19 = 16;
      v22 = 16;
      v18 = v9;
      v21 = v8;
      v27 = &v11;
      v24 = v7;
      v30 = &v12;
      v25 = 8;
      v28 = 4;
      v31 = 4;
      LOBYTE(v6) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C007E020,
                     &unk_1C005BD5F,
                     (LPCGUID)8,
                     v7,
                     8u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
