/*
 * XREFs of NtfsTelemetryFailedMount @ 0x1C01C5DD0
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryFailedMount(__int128 **a1)
{
  __int128 *v1; // rax
  const GUID *v2; // r9
  __int64 v3; // r10
  int v4; // r11d
  int v5; // eax
  int v7; // [rsp+30h] [rbp-69h] BYREF
  int v8; // [rsp+34h] [rbp-65h] BYREF
  const GUID *v9; // [rsp+38h] [rbp-61h] BYREF
  __int128 v10; // [rsp+40h] [rbp-59h] BYREF
  char pData[32]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v12; // [rsp+70h] [rbp-29h]
  int v13; // [rsp+78h] [rbp-21h]
  int v14; // [rsp+7Ch] [rbp-1Dh]
  int *v15; // [rsp+80h] [rbp-19h]
  int v16; // [rsp+88h] [rbp-11h]
  int v17; // [rsp+8Ch] [rbp-Dh]
  __int64 v18; // [rsp+90h] [rbp-9h]
  int v19; // [rsp+98h] [rbp-1h]
  int v20; // [rsp+9Ch] [rbp+3h]
  __int64 v21; // [rsp+A0h] [rbp+7h]
  int v22; // [rsp+A8h] [rbp+Fh]
  int v23; // [rsp+ACh] [rbp+13h]
  __int128 *v24; // [rsp+B0h] [rbp+17h]
  int v25; // [rsp+B8h] [rbp+1Fh]
  int v26; // [rsp+BCh] [rbp+23h]
  int *v27; // [rsp+C0h] [rbp+27h]
  int v28; // [rsp+C8h] [rbp+2Fh]
  int v29; // [rsp+CCh] [rbp+33h]
  const GUID **v30; // [rsp+D0h] [rbp+37h]
  int v31; // [rsp+D8h] [rbp+3Fh]
  int v32; // [rsp+DCh] [rbp+43h]

  if ( a1 && (v1 = *a1) != 0LL )
  {
    v10 = *v1;
  }
  else
  {
    LOBYTE(v1) = 0;
    v10 = 0uLL;
  }
  if ( dword_1C0078020 > 5u )
  {
    LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
    if ( (_BYTE)v1 )
    {
      v5 = *(_DWORD *)(v3 + 8656);
      v14 = 0;
      v17 = 0;
      v20 = 0;
      v23 = 0;
      v26 = 0;
      v29 = 0;
      v32 = 0;
      v7 = v5;
      v12 = v3 + 7824;
      v15 = &v7;
      v18 = v3 + 8632;
      v21 = v3 + 8648;
      v24 = &v10;
      v27 = &v8;
      v30 = &v9;
      v8 = v4;
      v9 = v2;
      v13 = 16;
      v16 = 4;
      v19 = 16;
      v22 = 8;
      v25 = 16;
      v28 = 4;
      v31 = 8;
      LOBYTE(v1) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0078020,
                     &unk_1C00579A2,
                     (LPCGUID)4,
                     v2,
                     9u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v1;
}
