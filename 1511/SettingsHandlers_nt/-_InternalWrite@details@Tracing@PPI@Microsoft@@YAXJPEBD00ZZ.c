/*
 * XREFs of ?_InternalWrite@details@Tracing@PPI@Microsoft@@YAXJPEBD00ZZ @ 0x180173F28
 * Callers:
 *     ?FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z @ 0x1801712B0 (-FindString@details@Tracing@PPI@Microsoft@@YAPEAEPEAEIE@Z.c)
 *     ?FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z @ 0x180171374 (-FindTable@details@Tracing@PPI@Microsoft@@YAPEAEPEAURawSMBIOSData@1234@IE@Z.c)
 *     ?GetDeviceName@details@Tracing@PPI@Microsoft@@YAHPEAPEBD@Z @ 0x1801719DC (-GetDeviceName@details@Tracing@PPI@Microsoft@@YAHPEAPEBD@Z.c)
 *     ?GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x180171BB8 (-GetDeviceType@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z @ 0x1801728E4 (-GetSerialNumber@details@Tracing@PPI@Microsoft@@YAHPEAURawSMBIOSData@1234@IPEAPEBD@Z.c)
 *     ?GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z @ 0x180172994 (-GetStringFromTable@details@Tracing@PPI@Microsoft@@YAPEBDPEAURawSMBIOSData@1234@IEE@Z.c)
 *     ?InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z @ 0x180172F70 (-InitPPITags@details@Tracing@PPI@Microsoft@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180013EA0 (_alloca_probe.c)
 *     ?Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z @ 0x180171204 (-Debug@CPPIInternalTracing@@SAXPEBDPEBG@Z.c)
 *     ?FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z @ 0x180171414 (-FormatLoggingMessage@details@Tracing@PPI@Microsoft@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?GetHrErrorText@details@Tracing@PPI@Microsoft@@YAXJPEAG_K@Z @ 0x180171DD0 (-GetHrErrorText@details@Tracing@PPI@Microsoft@@YAXJPEAG_K@Z.c)
 *     ?InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z @ 0x180173158 (-InitializationError@CPPIInternalTracing@@SAXPEBDKPEBG10@Z.c)
 *     ?LogDebugString@details@Tracing@PPI@Microsoft@@YAXPEBDPEBG1J0@Z @ 0x180173470 (-LogDebugString@details@Tracing@PPI@Microsoft@@YAXPEBDPEBG1J0@Z.c)
 */

void Microsoft::PPI::Tracing::details::_InternalWrite(
        Microsoft::PPI::Tracing::details *this,
        Microsoft::PPI::Tracing::details *a2,
        char *a3,
        const char *a4,
        const char *a5,
        ...)
{
  int v7; // edi
  WCHAR v8[264]; // [rsp+30h] [rbp-1238h] BYREF
  WCHAR pwsz[2048]; // [rsp+240h] [rbp-1028h] BYREF

  v7 = (int)this;
  Microsoft::PPI::Tracing::details::GetHrErrorText((DWORD)this, v8, (unsigned __int16 *)a3);
  Microsoft::PPI::Tracing::details::FormatLoggingMessage(
    (Microsoft::PPI::Tracing::details *)pwsz,
    (unsigned __int16 *)0x800,
    a4,
    (va_list)&a5);
  Microsoft::PPI::Tracing::details::LogDebugString(
    a2,
    (const char *)pwsz,
    (const unsigned __int16 *)v8,
    (const unsigned __int16 *)(unsigned int)v7,
    (__int64)a3);
  if ( v7 >= 0 )
    CPPIInternalTracing::Debug((LPCSTR)a2, pwsz);
  else
    CPPIInternalTracing::InitializationError((LPCSTR)a2, v7, v8, pwsz, a3);
}
