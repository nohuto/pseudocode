/*
 * XREFs of NtfsTelemetryFailedMount @ 0x1C01C64B8
 * Callers:
 *     NtfsMountVolume @ 0x1C010A734 (NtfsMountVolume.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryFailedMount(__int128 **a1)
{
  __int128 *v1; // rax
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // r10
  int v6; // [rsp+30h] [rbp-69h] BYREF
  int v7; // [rsp+34h] [rbp-65h] BYREF
  const GUID *v8; // [rsp+38h] [rbp-61h] BYREF
  __int128 v9; // [rsp+40h] [rbp-59h] BYREF
  char pData[32]; // [rsp+50h] [rbp-49h] BYREF
  __int64 v11; // [rsp+70h] [rbp-29h]
  __int64 v12; // [rsp+78h] [rbp-21h]
  int *v13; // [rsp+80h] [rbp-19h]
  __int64 v14; // [rsp+88h] [rbp-11h]
  __int64 v15; // [rsp+90h] [rbp-9h]
  __int64 v16; // [rsp+98h] [rbp-1h]
  __int64 v17; // [rsp+A0h] [rbp+7h]
  __int64 v18; // [rsp+A8h] [rbp+Fh]
  __int128 *v19; // [rsp+B0h] [rbp+17h]
  __int64 v20; // [rsp+B8h] [rbp+1Fh]
  int *v21; // [rsp+C0h] [rbp+27h]
  __int64 v22; // [rsp+C8h] [rbp+2Fh]
  const GUID **v23; // [rsp+D0h] [rbp+37h]
  __int64 v24; // [rsp+D8h] [rbp+3Fh]

  if ( a1 && (v1 = *a1) != 0LL )
  {
    v9 = *v1;
  }
  else
  {
    LOBYTE(v1) = 0;
    v9 = 0uLL;
  }
  if ( dword_1C0073040 > 5u )
  {
    LOBYTE(v1) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
    if ( (_BYTE)v1 )
    {
      v6 = *(_DWORD *)(v4 + 8496);
      v11 = v4 + 7800;
      v13 = &v6;
      v15 = v4 + 8472;
      v17 = v4 + 8488;
      v19 = &v9;
      v21 = &v7;
      v23 = &v8;
      v7 = (int)v2;
      v8 = v3;
      v12 = 16LL;
      v14 = 4LL;
      v16 = 16LL;
      v18 = 8LL;
      v20 = 16LL;
      v22 = 4LL;
      v24 = 8LL;
      LOBYTE(v1) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0073040,
                     &unk_1C0053A9E,
                     v2,
                     v3,
                     9u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v1;
}
