/*
 * XREFs of InetStartModule @ 0x1C00AC8A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 InetStartModule()
{
  ULONGLONG v0; // rax
  SIZE_T v1; // rbx
  __int64 result; // rax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo.dwMajorVersion, 0, 0x118uLL);
  VersionInfo.dwOSVersionInfoSize = 284;
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  InetWorkstationSku = RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) != -1073741735;
  if ( !InetSockAddrStorage )
  {
    v1 = KeQueryMaximumProcessorCountEx(0xFFFFu) << 8;
    InetSockAddrStorage = ExAllocatePoolWithTag((POOL_TYPE)512, v1, 0x41536E49u);
    if ( !InetSockAddrStorage )
      return 3221225495LL;
    memset(InetSockAddrStorage, 0, (unsigned int)v1);
  }
  result = RtlInvokeStartRoutines(&InetStartStopRoutines, 5LL, &InetStartedModules);
  if ( (int)result >= 0 )
    _InterlockedExchangeAdd(&TcpngStartedModules, 8u);
  return result;
}
