/*
 * XREFs of ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x1801F0FB0
 * Callers:
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18004BED8 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z @ 0x18004BFE4 (-BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z.c)
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180061F50 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18007E45C (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180033C1C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C90F4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameDVR_OutputDebug::EnsureTraceFileOpen(bool fReopen)
{
  PCWSTR StringRawBuffer; // rax
  HANDLE FileW; // rax
  int dwCreationDisposition; // [rsp+20h] [rbp-488h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-480h]
  int hTemplateFile; // [rsp+30h] [rbp-478h]
  int wMinute; // [rsp+38h] [rbp-470h]
  int wSecond; // [rsp+40h] [rbp-468h]
  wchar_t bom; // [rsp+50h] [rbp-458h] BYREF
  __int64 v10; // [rsp+58h] [rbp-450h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,2>,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp-448h]
  _SYSTEMTIME systemTime; // [rsp+68h] [rbp-440h] BYREF
  wchar_t wzBuffer[520]; // [rsp+80h] [rbp-428h] BYREF

  v10 = -2LL;
  EnterCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
  lock.m_ptr = (_RTL_CRITICAL_SECTION *)&GameDVR_OutputDebug::s_csLock;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &GameDVR_OutputDebug::s_hTraceOutputFile,
    0LL);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath._hstring) && fReopen )
  {
    GetLocalTime(&systemTime);
    StringRawBuffer = WindowsGetStringRawBuffer(GameDVR_OutputDebug::s_TraceOutputFilePath._hstring, 0LL);
    wSecond = systemTime.wSecond;
    wMinute = systemTime.wMinute;
    hTemplateFile = systemTime.wHour;
    dwFlagsAndAttributes = systemTime.wDay;
    dwCreationDisposition = systemTime.wMonth;
    if ( (int)StringCchPrintfW(
                wzBuffer,
                0x208uLL,
                L"%s\\ShellTraces_%02d%02d%02d%02d%02d.txt",
                StringRawBuffer,
                dwCreationDisposition,
                dwFlagsAndAttributes,
                hTemplateFile,
                wMinute,
                wSecond) >= 0 )
    {
      FileW = CreateFileW(wzBuffer, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        &GameDVR_OutputDebug::s_hTraceOutputFile,
        FileW);
      if ( GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr != (void *)-1LL )
      {
        bom = -257;
        WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile.m_ptr, &bom, 2u, 0LL, 0LL);
      }
      GameDVR_OutputDebug::s_dwBytesWritten = 2;
    }
  }
  LeaveCriticalSection(&GameDVR_OutputDebug::s_csLock.m_cs);
}
