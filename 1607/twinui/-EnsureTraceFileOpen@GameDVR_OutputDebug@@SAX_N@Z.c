/*
 * XREFs of ?EnsureTraceFileOpen@GameDVR_OutputDebug@@SAX_N@Z @ 0x1802F6744
 * Callers:
 *     ?Initialize@GameDVR_OutputDebug@@SAJXZ @ 0x18006A694 (-Initialize@GameDVR_OutputDebug@@SAJXZ.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x180156400 (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180134D14 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180190260 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameDVR_OutputDebug::EnsureTraceFileOpen(char a1)
{
  PCWSTR StringRawBuffer; // rax
  HANDLE FileW; // rax
  DWORD dwCreationDisposition; // [rsp+28h] [rbp-E0h]
  int dwFlagsAndAttributes; // [rsp+30h] [rbp-D8h]
  int hTemplateFile; // [rsp+38h] [rbp-D0h]
  int wMinute; // [rsp+40h] [rbp-C8h]
  int wSecond; // [rsp+48h] [rbp-C0h]
  __int64 Buffer; // [rsp+58h] [rbp-B0h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[2]; // [rsp+60h] [rbp-A8h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+70h] [rbp-98h] BYREF
  WCHAR FileName[520]; // [rsp+88h] [rbp-80h] BYREF

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)&GameDVR_OutputDebug::s_csLock, (__int64)lpCriticalSection);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &GameDVR_OutputDebug::s_hTraceOutputFile,
    0LL);
  if ( !WindowsIsStringEmpty(GameDVR_OutputDebug::s_TraceOutputFilePath) )
  {
    if ( a1 )
    {
      GetLocalTime(&SystemTime);
      StringRawBuffer = WindowsGetStringRawBuffer(GameDVR_OutputDebug::s_TraceOutputFilePath, 0LL);
      wSecond = SystemTime.wSecond;
      wMinute = SystemTime.wMinute;
      hTemplateFile = SystemTime.wHour;
      dwFlagsAndAttributes = SystemTime.wDay;
      dwCreationDisposition = SystemTime.wMonth;
      if ( (int)StringCchPrintfW(
                  (wchar_t *)FileName,
                  520LL,
                  L"%s\\ShellTraces_%02d%02d%02d%02d%02d.txt",
                  StringRawBuffer,
                  dwCreationDisposition,
                  dwFlagsAndAttributes,
                  hTemplateFile,
                  wMinute,
                  wSecond) >= 0 )
      {
        FileW = CreateFileW(FileName, 0x40000000u, 1u, 0LL, 2u, 0x80u, 0LL);
        wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
          &GameDVR_OutputDebug::s_hTraceOutputFile,
          FileW);
        if ( GameDVR_OutputDebug::s_hTraceOutputFile != (HANDLE)-1LL )
        {
          LOWORD(Buffer) = -257;
          WriteFile(GameDVR_OutputDebug::s_hTraceOutputFile, &Buffer, 2u, 0LL, 0LL);
        }
        GameDVR_OutputDebug::s_dwBytesWritten = 2;
      }
    }
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
}
