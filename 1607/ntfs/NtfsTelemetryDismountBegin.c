/*
 * XREFs of NtfsTelemetryDismountBegin @ 0x1C01C5BCC
 * Callers:
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountBegin(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  __int128 *v5; // rax
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // r10
  __int64 v9; // r11
  int v11; // [rsp+30h] [rbp-51h] BYREF
  __int128 v12; // [rsp+38h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-31h] BYREF
  __int128 *v14; // [rsp+70h] [rbp-11h]
  int v15; // [rsp+78h] [rbp-9h]
  int v16; // [rsp+7Ch] [rbp-5h]
  __int64 v17; // [rsp+80h] [rbp-1h]
  int v18; // [rsp+88h] [rbp+7h]
  int v19; // [rsp+8Ch] [rbp+Bh]
  __int64 v20; // [rsp+90h] [rbp+Fh]
  int v21; // [rsp+98h] [rbp+17h]
  int v22; // [rsp+9Ch] [rbp+1Bh]
  const GUID *v23; // [rsp+A0h] [rbp+1Fh]
  int v24; // [rsp+A8h] [rbp+27h]
  int v25; // [rsp+ACh] [rbp+2Bh]
  int *v26; // [rsp+B0h] [rbp+2Fh]
  int v27; // [rsp+B8h] [rbp+37h]
  int v28; // [rsp+BCh] [rbp+3Bh]

  if ( a1 && (v5 = *a1) != 0LL )
  {
    v12 = *v5;
  }
  else
  {
    LOBYTE(v5) = 0;
    v12 = 0uLL;
  }
  if ( dword_1C0078020 > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      v16 = 0;
      v19 = 0;
      v22 = 0;
      v25 = 0;
      v28 = 0;
      v11 = a5;
      v14 = &v12;
      v15 = 16;
      v18 = 16;
      v21 = 16;
      v26 = &v11;
      v17 = v9;
      v20 = v8;
      v23 = v7;
      v24 = 8;
      v27 = 4;
      LOBYTE(v5) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0078020,
                     &unk_1C00581D3,
                     v6,
                     v7,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v5;
}
