/*
 * XREFs of NtfsTelemetryDismountEnd @ 0x1C0140E74
 * Callers:
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountEnd(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int128 *v6; // rax
  const GUID *v7; // r8
  const GUID *v8; // r9
  __int64 v9; // r10
  int v11; // [rsp+30h] [rbp-69h] BYREF
  __int64 v12; // [rsp+38h] [rbp-61h] BYREF
  __int128 v13; // [rsp+40h] [rbp-59h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-49h] BYREF
  __int128 *v15; // [rsp+70h] [rbp-29h]
  __int64 v16; // [rsp+78h] [rbp-21h]
  __int64 v17; // [rsp+80h] [rbp-19h]
  __int64 v18; // [rsp+88h] [rbp-11h]
  const GUID *v19; // [rsp+90h] [rbp-9h]
  __int64 v20; // [rsp+98h] [rbp-1h]
  const GUID *v21; // [rsp+A0h] [rbp+7h]
  __int64 v22; // [rsp+A8h] [rbp+Fh]
  int *v23; // [rsp+B0h] [rbp+17h]
  __int64 v24; // [rsp+B8h] [rbp+1Fh]
  __int64 *v25; // [rsp+C0h] [rbp+27h]
  __int64 v26; // [rsp+C8h] [rbp+2Fh]

  if ( a1 && (v6 = *a1) != 0LL )
  {
    v13 = *v6;
  }
  else
  {
    LOBYTE(v6) = 0;
    v13 = 0uLL;
  }
  if ( dword_1C0073040 > 5u )
  {
    LOBYTE(v6) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
    if ( (_BYTE)v6 )
    {
      v11 = a5;
      v12 = a6;
      v15 = &v13;
      v23 = &v11;
      v25 = &v12;
      v16 = 16LL;
      v17 = v9;
      v18 = 16LL;
      v19 = v7;
      v20 = 16LL;
      v21 = v8;
      v22 = 8LL;
      v24 = 4LL;
      v26 = 8LL;
      LOBYTE(v6) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0073040,
                     &unk_1C0054215,
                     v7,
                     v8,
                     8u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v6;
}
