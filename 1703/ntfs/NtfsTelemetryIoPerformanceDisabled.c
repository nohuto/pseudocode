/*
 * XREFs of NtfsTelemetryIoPerformanceDisabled @ 0x1C011401C
 * Callers:
 *     NtfsTelemetryDelayedBootEvents @ 0x1C0114010 (NtfsTelemetryDelayedBootEvents.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

void NtfsTelemetryIoPerformanceDisabled()
{
  const GUID *v0; // r8
  const GUID *v1; // r9
  char v2; // [rsp+30h] [rbp-29h] BYREF
  char v3; // [rsp+31h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-21h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  char *v6; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  __int64 *v8; // [rsp+70h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+1Fh]
  char *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]

  if ( byte_1C007E9EA && dword_1C007E020 > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x200000000000uLL) )
    {
      v2 = byte_1C007E9E8;
      v4 = qword_1C007E9E0;
      v3 = byte_1C007E9E9;
      v6 = &v2;
      v8 = &v4;
      v10 = &v3;
      v7 = 1LL;
      v9 = 8LL;
      v11 = 1LL;
      TlgWrite((TraceLoggingHProvider)&dword_1C007E020, &unk_1C005BFB3, v0, v1, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
