/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x1C009E7F4
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C009DEF4 (NtfsQueryFileLayout.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  BOOLEAN result; // al
  const GUID *v2; // r8
  __int64 v3; // r9
  int v4; // [rsp+30h] [rbp-39h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v6; // [rsp+60h] [rbp-9h]
  __int64 v7; // [rsp+68h] [rbp-1h]
  int *v8; // [rsp+70h] [rbp+7h]
  __int64 v9; // [rsp+78h] [rbp+Fh]
  __int64 v10; // [rsp+80h] [rbp+17h]
  __int64 v11; // [rsp+88h] [rbp+1Fh]
  __int64 v12; // [rsp+90h] [rbp+27h]
  __int64 v13; // [rsp+98h] [rbp+2Fh]

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8668));
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8800) > qword_1C007F608 )
  {
    *(_QWORD *)(a1 + 8800) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C007E020 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL);
      if ( result )
      {
        v4 = *(_DWORD *)(v3 + 8664);
        v6 = v3 + 7888;
        v8 = &v4;
        v10 = v3 + 8640;
        v12 = v3 + 8656;
        v7 = 16LL;
        v9 = 4LL;
        v11 = 16LL;
        v13 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C007E020,
                 &unk_1C005A617,
                 v2,
                 (LPCGUID)v3,
                 6u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
