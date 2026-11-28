/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C014D5D0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 i; // rax
  BOOLEAN result; // al
  const GUID *v4; // r8
  __int64 v5; // r9
  __int64 v6; // r10
  int v7; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  int *v12; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  __int64 v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  __int64 v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  __int64 *v18; // [rsp+A0h] [rbp+37h]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]

  for ( i = *(_QWORD *)(a1 + 8632); a2 > i; i = *(_QWORD *)(a1 + 8632) )
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8632), a2, i);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8728) > qword_1C0084648 )
  {
    *(_QWORD *)(a1 + 8728) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0083090 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
      if ( result )
      {
        v7 = *(_DWORD *)(v5 + 8600);
        v10 = v5 + 7824;
        v12 = &v7;
        v14 = v5 + 8576;
        v16 = v5 + 8592;
        v18 = &v8;
        v8 = v6;
        v11 = 16LL;
        v13 = 4LL;
        v15 = 16LL;
        v17 = 8LL;
        v19 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0083090,
                 &unk_1C005EDC3,
                 v4,
                 (LPCGUID)v5,
                 7u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
