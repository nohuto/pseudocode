/*
 * XREFs of CTcpQueryTimeStamp @ 0x1C0133078
 * Callers:
 *     CTcpSendCallback @ 0x1C0072330 (CTcpSendCallback.c)
 *     CTcpRecordSampleAndProcessAcknowledgement @ 0x1C0133144 (CTcpRecordSampleAndProcessAcknowledgement.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

__int64 CTcpQueryTimeStamp()
{
  int v0; // ebx
  LARGE_INTEGER v1; // rcx
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1C01DFC5C == 0xFFFF )
  {
    v0 = 0;
    KeQueryPerformanceCounter(&PerformanceFrequency);
    v1 = PerformanceFrequency;
    if ( PerformanceFrequency.QuadPart >= 40000 )
    {
      do
      {
        v1.QuadPart >>= 1;
        ++v0;
      }
      while ( v1.QuadPart >= 40000 );
      PerformanceFrequency = v1;
    }
    dword_1C01DFC5C = v0;
    CTcpTSFreq = v1.LowPart / 0x3E8;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_fc36ca24ba653c62400b582bc27fda0a_Traceguids,
        (unsigned __int8)byte_1C01E880A,
        v0);
    }
  }
  if ( byte_1C01E880A )
    PerformanceCounter.QuadPart = __rdtsc();
  else
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  return PerformanceCounter.QuadPart >> dword_1C01DFC5C;
}
