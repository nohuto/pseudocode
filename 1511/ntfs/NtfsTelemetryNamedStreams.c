/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C00935D8
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryNamedStreams(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  const GUID *v3; // r8
  const GUID *v4; // r9
  unsigned int Data1; // [rsp+30h] [rbp-39h] BYREF
  const GUID *v6; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp-9h]
  __int64 v9; // [rsp+68h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+70h] [rbp+7h]
  __int64 v11; // [rsp+78h] [rbp+Fh]
  unsigned __int8 *v12; // [rsp+80h] [rbp+17h]
  __int64 v13; // [rsp+88h] [rbp+1Fh]
  unsigned __int8 *v14; // [rsp+90h] [rbp+27h]
  __int64 v15; // [rsp+98h] [rbp+2Fh]
  const GUID **v16; // [rsp+A0h] [rbp+37h]
  __int64 v17; // [rsp+A8h] [rbp+3Fh]

  if ( *(_QWORD *)(a1 + 8504) < a2 )
    *(_QWORD *)(a1 + 8504) = a2;
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8584) > *((__int64 *)&xmmword_1C0074340 + 1) )
  {
    *(_QWORD *)(a1 + 8584) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0073040 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
      if ( result )
      {
        Data1 = v3[531].Data1;
        Data4 = v3[487].Data4;
        p_Data1 = &Data1;
        v12 = v3[529].Data4;
        v14 = v3[530].Data4;
        v16 = &v6;
        v6 = v4;
        v9 = 16LL;
        v11 = 4LL;
        v13 = 16LL;
        v15 = 8LL;
        v17 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0073040,
                 &unk_1C0052F47,
                 v3,
                 v4,
                 7u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
