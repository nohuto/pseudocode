/*
 * XREFs of NtfsTelemetryEA @ 0x1C00DABF4
 * Callers:
 *     NtfsCommonSetEa @ 0x1C0097D04 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00DA174 (NtfsCommonQueryEa.c)
 * Callees:
 *     _TlgWrite @ 0x1C00018F0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0001988 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 */

char __fastcall NtfsTelemetryEA(__int64 a1, char a2)
{
  __int64 v2; // rax
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // r11
  int v7; // [rsp+30h] [rbp-39h] BYREF
  unsigned int Data1; // [rsp+34h] [rbp-35h] BYREF
  char pData[32]; // [rsp+40h] [rbp-29h] BYREF
  unsigned __int8 *Data4; // [rsp+60h] [rbp-9h]
  __int64 v11; // [rsp+68h] [rbp-1h]
  unsigned int *p_Data1; // [rsp+70h] [rbp+7h]
  __int64 v13; // [rsp+78h] [rbp+Fh]
  unsigned __int8 *v14; // [rsp+80h] [rbp+17h]
  __int64 v15; // [rsp+88h] [rbp+1Fh]
  unsigned __int8 *v16; // [rsp+90h] [rbp+27h]
  __int64 v17; // [rsp+98h] [rbp+2Fh]
  int *v18; // [rsp+A0h] [rbp+37h]
  __int64 v19; // [rsp+A8h] [rbp+3Fh]

  v2 = MEMORY[0xFFFFF78000000014];
  if ( a2 )
  {
    ++*(_DWORD *)(a1 + 8528);
    if ( v2 - *(_QWORD *)(a1 + 8608) <= *((__int64 *)&xmmword_1C0074340 + 1) )
      return v2;
    *(_QWORD *)(a1 + 8608) = v2;
  }
  else
  {
    ++*(_DWORD *)(a1 + 8524);
    if ( v2 - *(_QWORD *)(a1 + 8600) <= *((__int64 *)&xmmword_1C0074340 + 1) )
      return v2;
    *(_QWORD *)(a1 + 8600) = v2;
  }
  if ( dword_1C0073040 > 4u )
  {
    LOBYTE(v2) = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0073040, 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      Data1 = v3[531].Data1;
      v7 = (unsigned __int8)v4;
      Data4 = v3[487].Data4;
      p_Data1 = &Data1;
      v14 = v3[529].Data4;
      v16 = v3[530].Data4;
      v18 = &v7;
      v11 = 16LL;
      v13 = v5;
      v15 = 16LL;
      v17 = 8LL;
      v19 = v5;
      LOBYTE(v2) = TlgWrite(
                     (TraceLoggingHProvider)&dword_1C0073040,
                     &unk_1C0052E9F,
                     v3,
                     v4,
                     7u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
