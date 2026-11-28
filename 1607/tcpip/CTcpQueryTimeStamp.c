/*
 * XREFs of CTcpQueryTimeStamp @ 0x1C00BB23C
 * Callers:
 *     CTcpSendCallback @ 0x1C001501C (CTcpSendCallback.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C00BB0C0 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

LONGLONG CTcpQueryTimeStamp()
{
  LARGE_INTEGER PerformanceCounter; // rax
  int v2; // ebx
  LARGE_INTEGER v3; // rcx
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1C01CA950 == 0xFFFF )
  {
    v2 = 0;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    v3 = PerformanceFrequency;
    if ( PerformanceFrequency.QuadPart >= 40000 )
    {
      do
      {
        v3.QuadPart >>= 1;
        ++v2;
      }
      while ( v3.QuadPart >= 40000 );
      PerformanceFrequency = v3;
    }
    dword_1C01CA950 = v2;
    CTcpTSFreq = v3.LowPart / 0x3E8;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_794ff9e7790f3aff6ad6b1e78c437c9d_Traceguids,
        (unsigned __int8)byte_1C01D36FD,
        v2);
    }
  }
  if ( byte_1C01D36FD )
    PerformanceCounter.QuadPart = __rdtsc();
  else
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return PerformanceCounter.QuadPart >> dword_1C01CA950;
}
