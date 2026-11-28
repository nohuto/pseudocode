/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo @ 0x1C01F4618
 * Callers:
 *     NtfsQueryVolumeNumaInfo @ 0x1C01CD918 (NtfsQueryVolumeNumaInfo.c)
 * Callees:
 *     _TlgWrite @ 0x1C000D8E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C000D97C (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 */

BOOLEAN NtfsTelemetryQueryVolumeNumaInfo()
{
  BOOLEAN result; // al
  const GUID *v1; // r8
  const GUID *v2; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  result = MEMORY[0xFFFFF78000000014];
  if ( MEMORY[0xFFFFF78000000014] - qword_1C0084640 > qword_1C0084638 )
  {
    qword_1C0084640 = MEMORY[0xFFFFF78000000014];
    if ( dword_1C0083090 > 4u )
    {
      result = TlgKeywordOn((TraceLoggingHProvider)&dword_1C0083090, 0x400000000000uLL);
      if ( result )
        return TlgWrite(
                 (TraceLoggingHProvider)&dword_1C0083090,
                 &unk_1C005ED4B,
                 v1,
                 v2,
                 2u,
                 (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return result;
}
