/*
 * XREFs of NtfsTelemetryDismountEnd @ 0x1C01C5CC4
 * Callers:
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountEnd(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int128 *v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // r10
  __int64 v10; // r11
  int v12; // [rsp+30h] [rbp-69h] BYREF
  __int64 v13; // [rsp+38h] [rbp-61h] BYREF
  __int128 v14; // [rsp+40h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-49h] BYREF
  __int128 *v16; // [rsp+70h] [rbp-29h]
  int v17; // [rsp+78h] [rbp-21h]
  int v18; // [rsp+7Ch] [rbp-1Dh]
  __int64 v19; // [rsp+80h] [rbp-19h]
  int v20; // [rsp+88h] [rbp-11h]
  int v21; // [rsp+8Ch] [rbp-Dh]
  __int64 v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+98h] [rbp-1h]
  int v24; // [rsp+9Ch] [rbp+3h]
  const GUID *v25; // [rsp+A0h] [rbp+7h]
  int v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+ACh] [rbp+13h]
  int *v28; // [rsp+B0h] [rbp+17h]
  int v29; // [rsp+B8h] [rbp+1Fh]
  int v30; // [rsp+BCh] [rbp+23h]
  __int64 *v31; // [rsp+C0h] [rbp+27h]
  int v32; // [rsp+C8h] [rbp+2Fh]
  int v33; // [rsp+CCh] [rbp+33h]

  if ( a1 && (v6 = *a1) != 0LL )
  {
    v14 = *v6;
  }
  else
  {
    LOBYTE(v6) = 0;
    v14 = 0uLL;
  }
  if ( dword_1C0078020 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v18 = 0;
      v21 = 0;
      v24 = 0;
      v27 = 0;
      v30 = 0;
      v33 = 0;
      v12 = a5;
      v13 = a6;
      v16 = &v14;
      v17 = 16;
      v20 = 16;
      v23 = 16;
      v19 = v10;
      v22 = v9;
      v28 = &v12;
      v31 = &v13;
      v25 = v8;
      v26 = 8;
      v29 = 4;
      v32 = 8;
      LOBYTE(v6) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0078020,
                     &unk_1C005816B,
                     v7,
                     v8,
                     8u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
