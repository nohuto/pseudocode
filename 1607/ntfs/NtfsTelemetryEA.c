/*
 * XREFs of NtfsTelemetryEA @ 0x1C00AD548
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C001CEB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0025D2C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  const GUID *v3; // r8
  const GUID *v4; // r9
  unsigned __int8 v5; // r10
  unsigned int Data1; // [rsp+30h] [rbp-39h] BYREF
  int v8; // [rsp+34h] [rbp-35h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  const GUID *v10; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  unsigned __int8 *Data4; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  unsigned __int8 *v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  int *v18; // [rsp+A0h] [rbp+37h]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8668));
    if ( v2 - *(_QWORD *)(a1 + 8808) <= qword_1C0079298 )
      return v2;
    *(_QWORD *)(a1 + 8808) = v2;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 8664));
    if ( v2 - *(_QWORD *)(a1 + 8800) <= qword_1C0079298 )
      return v2;
    *(_QWORD *)(a1 + 8800) = v2;
  }
  if ( dword_1C0078020 > 4u )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0078020, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      Data1 = v4[541].Data1;
      v8 = v5;
      v10 = v4 + 489;
      p_Data1 = &Data1;
      Data4 = v4[539].Data4;
      v16 = v4[540].Data4;
      v18 = &v8;
      v11 = 16LL;
      v13 = 4LL;
      v15 = 16LL;
      v17 = 8LL;
      v19 = 4LL;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0078020,
                     &unk_1C0056B84,
                     v3,
                     v4,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
