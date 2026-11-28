/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x1C0093FEC
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C00936FC (NtfsQueryFileLayout.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  BOOLEAN result; // al
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int Data1; // [rsp+30h] [rbp-29h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  unsigned int *p_Data1; // [rsp+70h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+1Fh]
  unsigned __int8 *v10; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  unsigned __int8 *v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  ++*(_DWORD *)(a1 + 8520);
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8592) > *((__int64 *)&xmmword_1C0074340 + 1) )
  {
    *(_QWORD *)(a1 + 8592) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0073040 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
      if ( result )
      {
        Data1 = v2[531].Data1;
        Data4 = v2[487].Data4;
        p_Data1 = &Data1;
        v10 = v2[529].Data4;
        v12 = v2[530].Data4;
        v7 = 16LL;
        v9 = 4LL;
        v11 = 16LL;
        v13 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0073040,
                 &unk_1C0052EF1,
                 v2,
                 v3,
                 6u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
