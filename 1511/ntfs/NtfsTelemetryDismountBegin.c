/*
 * XREFs of NtfsTelemetryDismountBegin @ 0x1C013FBEC
 * Callers:
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryDismountBegin(__int128 **a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  __int128 *v5; // rax
  const GUID *v6; // r8
  const GUID *v7; // r9
  __int64 v8; // r10
  int v10; // [rsp+30h] [rbp-51h] BYREF
  __int128 v11; // [rsp+38h] [rbp-49h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-31h] BYREF
  __int128 *v13; // [rsp+70h] [rbp-11h]
  __int64 v14; // [rsp+78h] [rbp-9h]
  __int64 v15; // [rsp+80h] [rbp-1h]
  __int64 v16; // [rsp+88h] [rbp+7h]
  const GUID *v17; // [rsp+90h] [rbp+Fh]
  __int64 v18; // [rsp+98h] [rbp+17h]
  const GUID *v19; // [rsp+A0h] [rbp+1Fh]
  __int64 v20; // [rsp+A8h] [rbp+27h]
  int *v21; // [rsp+B0h] [rbp+2Fh]
  __int64 v22; // [rsp+B8h] [rbp+37h]

  if ( a1 && (v5 = *a1) != 0LL )
  {
    v11 = *v5;
  }
  else
  {
    LOBYTE(v5) = 0;
    v11 = 0uLL;
  }
  if ( dword_1C0073040 > 5u )
  {
    LOBYTE(v5) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
    if ( (_BYTE)v5 )
    {
      v10 = a5;
      v13 = &v11;
      v21 = &v10;
      v14 = 16LL;
      v15 = v8;
      v16 = 16LL;
      v17 = v6;
      v18 = 16LL;
      v19 = v7;
      v20 = 8LL;
      v22 = 4LL;
      LOBYTE(v5) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0073040,
                     &unk_1C005427F,
                     v6,
                     v7,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v5;
}
