/*
 * XREFs of NtfsTelemetryNamedStreams @ 0x1C0108DA0
 * Callers:
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

BOOLEAN __fastcall NtfsTelemetryNamedStreams(__int64 a1, signed __int64 a2)
{
  signed __int64 v2; // rax
  BOOLEAN result; // al
  const GUID *v4; // r8
  const GUID *v5; // r9
  __int64 v6; // r10
  unsigned int Data1; // [rsp+30h] [rbp-39h] BYREF
  __int64 v8; // [rsp+38h] [rbp-31h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  const GUID *v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  unsigned __int8 *Data4; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  unsigned __int8 *v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  __int64 *v18; // [rsp+A0h] [rbp+37h]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]

  while ( 1 )
  {
    v2 = *(_QWORD *)(a1 + 8688);
    if ( a2 <= v2 )
      break;
    _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8688), a2, v2);
  }
  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - *(_QWORD *)(a1 + 8784) > qword_1C0079298 )
  {
    *(_QWORD *)(a1 + 8784) = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0078020 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
      if ( result )
      {
        Data1 = v5[541].Data1;
        v10 = v5 + 489;
        p_Data1 = &Data1;
        Data4 = v5[539].Data4;
        v16 = v5[540].Data4;
        v18 = &v8;
        v8 = v6;
        v11 = 16LL;
        v13 = 4LL;
        v15 = 16LL;
        v17 = 8LL;
        v19 = 8LL;
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0078020,
                 &unk_1C0056C28,
                 v4,
                 v5,
                 7u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return result;
}
