/*
 * XREFs of Control_RunDLLW @ 0x1802B6F60
 * Callers:
 *     Control_RunDLL @ 0x1802B6E80 (Control_RunDLL.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180071560 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z @ 0x1802B590C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHKPEAKPEAUIUnknown@@@Z.c)
 */

int __fastcall Control_RunDLLW(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  int result; // eax
  PVOID OldValue; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-90h] BYREF
  WCHAR Buffer[520]; // [rsp+E0h] [rbp-20h] BYREF

  result = CPL_SwitchToOrLaunch(a1, a2, a3, a4, 7, 0LL, 0LL);
  if ( !result )
  {
    result = IsOS_OS_WOW6432();
    if ( result )
    {
      result = GetSystemDirectoryW(Buffer, 0x208u);
      if ( result )
      {
        result = StringCchCatW(Buffer, 520LL, (char *)L"\\RunDll32.exe Shell32.dll,Control_RunDLL ");
        if ( result >= 0 )
        {
          result = StringCchCatW(Buffer, 520LL, (char *)a3);
          if ( result >= 0 )
          {
            result = Wow64DisableWow64FsRedirection(&OldValue);
            if ( result )
            {
              memset_0(&StartupInfo, 0, sizeof(StartupInfo));
              StartupInfo.cb = 104;
              if ( CreateProcessW(0LL, Buffer, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
              {
                WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
                CloseHandle(ProcessInformation.hThread);
                CloseHandle(ProcessInformation.hProcess);
              }
              return Wow64RevertWow64FsRedirection(OldValue);
            }
          }
        }
      }
    }
  }
  return result;
}
