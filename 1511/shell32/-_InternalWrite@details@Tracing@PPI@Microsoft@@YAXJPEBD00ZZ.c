/*
 * XREFs of ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180568F34
 * Callers:
 *     ?FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z @ 0x180567B5C (-FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z.c)
 *     ?FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z @ 0x180567C20 (-FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z.c)
 *     ?GetDeviceName@details@Tracing@PPI@Microsoft@@YAHPEAPEBD@Z @ 0x180567D4C (-GetDeviceName@details@Tracing@PPI@Microsoft@@YAHPEAPEBD@Z.c)
 *     ?GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180567F28 (-GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180568140 (-GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x1805681F0 (-GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z.c)
 *     ?InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180568330 (-InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180175380 (_alloca_probe.c)
 *     ?Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z @ 0x180567AB0 (-Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z.c)
 *     ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x180567CC0 (-FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z @ 0x180568534 (-InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z.c)
 *     ?LogDebugString@details@Tracing@PPI@Microsoft@@YAXPEBDPEBG1J0@Z @ 0x1805688D8 (-LogDebugString@details@Tracing@PPI@Microsoft@@YAXPEBDPEBG1J0@Z.c)
 */

void Microsoft::PPI::Tracing::details::_InternalWrite(
        Microsoft::PPI::Tracing::details *this,
        Microsoft::PPI::Tracing::details *a2,
        const char *a3,
        const char *a4,
        const char *a5,
        ...)
{
  int v7; // ebx
  signed int v8; // eax
  WCHAR *v9; // rdx
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pwsz[2048]; // [rsp+250h] [rbp+150h] BYREF

  Buffer[0] = 0;
  v7 = (int)this;
  if ( (_DWORD)this )
  {
    v8 = FormatMessageW(0x1200u, 0LL, (DWORD)this, 0x409u, Buffer, 0x104u, 0LL);
    if ( v8 >= 0 )
    {
      v9 = &Buffer[v8];
      do
      {
        if ( *v9 == 10 || *v9 == 13 )
          *v9 = 0;
        --v9;
        --v8;
      }
      while ( v8 >= 0 );
    }
  }
  Microsoft::PPI::Tracing::details::FormatLoggingMessage(
    (Microsoft::PPI::Tracing::details *)pwsz,
    (unsigned __int16 *)0x800,
    a4,
    (char *)&a5);
  Microsoft::PPI::Tracing::details::LogDebugString(
    a2,
    (const char *)pwsz,
    Buffer,
    (const unsigned __int16 *)(unsigned int)v7,
    (__int64)a3);
  if ( v7 >= 0 )
    CPPIInternalTracing::Debug((LPCSTR)a2, pwsz);
  else
    CPPIInternalTracing::InitializationError((LPCSTR)a2, v7, Buffer, pwsz, a3);
}
