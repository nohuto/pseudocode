/*
 * XREFs of RawStartNetworkModule @ 0x1C00ABF90
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00AC050 (InetStartNlClientTransport.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 RawStartNetworkModule()
{
  ULONGLONG v0; // rax
  int started; // ebx
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo.dwMajorVersion, 0, 0x118uLL);
  VersionInfo.dwOSVersionInfoSize = 156;
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) == -1073741735 )
    byte_1C01DC4B8 &= ~4u;
  started = InetStartNlClientTransport(RawInetTransport);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_bad5022e4d593750385d59e844feb7e5_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    _InterlockedExchangeAdd(&RawStartedModules, 8u);
  }
  return (unsigned int)started;
}
