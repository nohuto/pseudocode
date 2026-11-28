/*
 * XREFs of NtfsTelemetryQueryFileLayout @ 0x1C0108D14
 * Callers:
 *     NtfsQueryFileLayout @ 0x1C0108420 (NtfsQueryFileLayout.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryQueryFileLayout(__int64 a1)
{
  BOOLEAN result; // al
  const GUID *v2; // r8
  const GUID *v3; // r9
  unsigned int Data1; // [rsp+30h] [rbp-29h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  const GUID *v6; // [rsp+60h] [rbp+7h]
  __int64 v7; // [rsp+68h] [rbp+Fh]
  unsigned int *p_Data1; // [rsp+70h] [rbp+17h]
  __int64 v9; // [rsp+78h] [rbp+1Fh]
  unsigned __int8 *Data4; // [rsp+80h] [rbp+27h]
  __int64 v11; // [rsp+88h] [rbp+2Fh]
  unsigned __int8 *v12; // [rsp+90h] [rbp+37h]
  __int64 v13; // [rsp+98h] [rbp+3Fh]

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 8660));
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8792) > qword_1C0079298 )
  {
    *(_QWORD *)(a1 + 8792) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0078020 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
      if ( result )
      {
        Data1 = v3[541].Data1;
        v6 = v3 + 489;
        p_Data1 = &Data1;
        Data4 = v3[539].Data4;
        v12 = v3[540].Data4;
        v7 = 16LL;
        v9 = 4LL;
        v11 = 16LL;
        v13 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0078020,
                 &unk_1C0056BD4,
                 v2,
                 v3,
                 6u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
