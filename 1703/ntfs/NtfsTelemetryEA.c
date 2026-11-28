/*
 * XREFs of NtfsTelemetryEA @ 0x1C00D8DA0
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  const GUID *v3; // r8
  __int64 v4; // r9
  unsigned __int8 v5; // r10
  int v7; // [rsp+30h] [rbp-49h] BYREF
  int v8; // [rsp+34h] [rbp-45h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v10; // [rsp+60h] [rbp-19h]
  __int64 v11; // [rsp+68h] [rbp-11h]
  int *v12; // [rsp+70h] [rbp-9h]
  __int64 v13; // [rsp+78h] [rbp-1h]
  __int64 v14; // [rsp+80h] [rbp+7h]
  __int64 v15; // [rsp+88h] [rbp+Fh]
  __int64 v16; // [rsp+90h] [rbp+17h]
  __int64 v17; // [rsp+98h] [rbp+1Fh]
  int *v18; // [rsp+A0h] [rbp+27h]
  __int64 v19; // [rsp+A8h] [rbp+2Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8676));
    if ( v2 - *(_QWORD *)(a1 + 8816) <= qword_1C007F608 )
      return v2;
    *(_QWORD *)(a1 + 8816) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8672));
    if ( v2 - *(_QWORD *)(a1 + 8808) <= qword_1C007F608 )
      return v2;
    *(_QWORD *)(a1 + 8808) = v2;
  }
  if ( dword_1C007E020 > 4u )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      v7 = *(_DWORD *)(v4 + 8664);
      v8 = v5;
      v10 = v4 + 7888;
      v12 = &v7;
      v14 = v4 + 8640;
      v16 = v4 + 8656;
      v18 = &v8;
      v11 = 16LL;
      v13 = 4LL;
      v15 = 16LL;
      v17 = 8LL;
      v19 = 4LL;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C007E020,
                     &unk_1C005A5A3,
                     v3,
                     (LPCGUID)v4,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
