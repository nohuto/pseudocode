/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo @ 0x1C01E2BE0
 * Callers:
 *     NtfsQueryVolumeNumaInfo @ 0x1C01BA440 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1C0019F1C (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0019FB8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 */

BOOLEAN NtfsTelemetryQueryVolumeNumaInfo()
{
  BOOLEAN result; // al
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C007F600 > qword_1C007F5F8 )
  {
    qword_1C007F600 = MEMORY[0xFFFFF78000000014];
    if ( dword_1C007E020 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C007E020, 0x400000000000uLL);
      if ( result )
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C007E020,
                 &unk_1C005A5F3,
                 v1,
                 v2,
                 2u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
