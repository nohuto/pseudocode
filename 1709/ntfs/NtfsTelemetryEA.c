/*
 * XREFs of NtfsTelemetryEA @ 0x1C00B32F0
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  const GUID *v3; // r8
  __int64 v4; // r9
  unsigned __int8 v5; // r10
  int v7; // [rsp+30h] [rbp-39h] BYREF
  int v8; // [rsp+34h] [rbp-35h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  int *v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  __int64 v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  int *v18; // [rsp+A0h] [rbp+37h]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8612));
    if ( v2 - *(_QWORD *)(a1 + 8752) <= qword_1C0084648 )
      return v2;
    *(_QWORD *)(a1 + 8752) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8608));
    if ( v2 - *(_QWORD *)(a1 + 8744) <= qword_1C0084648 )
      return v2;
    *(_QWORD *)(a1 + 8744) = v2;
  }
  if ( dword_1C0083090 > 4u )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      v7 = *(_DWORD *)(v4 + 8600);
      v8 = v5;
      v10 = v4 + 7824;
      v12 = &v7;
      v14 = v4 + 8576;
      v16 = v4 + 8592;
      v18 = &v8;
      v11 = 16LL;
      v13 = 4LL;
      v15 = 16LL;
      v17 = 8LL;
      v19 = 4LL;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0083090,
                     &unk_1C005ECFB,
                     v3,
                     (LPCGUID)v4,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
