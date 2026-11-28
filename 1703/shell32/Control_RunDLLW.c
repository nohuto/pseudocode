/*
 * XREFs of Control_RunDLLW @ 0x180205D90
 * Callers:
 *     Control_RunDLL @ 0x180205CD0 (Control_RunDLL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180100090 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18020498C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 */

int __fastcall Control_RunDLLW(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  __int64 v5; // rax
  WCHAR *v6; // rcx
  int v7; // ecx
  __int64 v8; // rdx
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  char *v12; // rdx
  __int16 v13; // r10
  PVOID OldValue; // [rsp+50h] [rbp-4B8h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-4B0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+70h] [rbp-498h] BYREF
  WCHAR Buffer[520]; // [rsp+E0h] [rbp-428h] BYREF

  LODWORD(v5) = CPL_SwitchToOrLaunch(a1, a2, a3, a4, 7);
  if ( !(_DWORD)v5 )
  {
    LODWORD(v5) = IsOS_OS_WOW6432();
    if ( (_DWORD)v5 )
    {
      LODWORD(v5) = GetSystemDirectoryW(Buffer, 0x208u);
      if ( (_DWORD)v5 )
      {
        v6 = Buffer;
        v5 = 520LL;
        do
        {
          if ( !*v6 )
            break;
          ++v6;
          --v5;
        }
        while ( v5 );
        v7 = -2147024809;
        if ( v5 )
        {
          v7 = 0;
          v8 = 520 - v5;
        }
        else
        {
          v8 = 0LL;
        }
        if ( v7 >= 0 )
        {
          v5 = (__int64)&Buffer[v8];
          v9 = 0;
          v10 = 520 - v8;
          if ( v8 == 520 )
            goto LABEL_18;
          v11 = 2147483646LL;
          v12 = (char *)L"\\RunDll32.exe Shell32.dll,Control_RunDLL " - v5;
          while ( v11 )
          {
            v13 = *(_WORD *)&v12[v5];
            if ( !v13 )
              break;
            *(_WORD *)v5 = v13;
            --v11;
            v5 += 2LL;
            if ( !--v10 )
              goto LABEL_18;
          }
          if ( !v10 )
          {
LABEL_18:
            v5 -= 2LL;
            v9 = -2147024774;
          }
          *(_WORD *)v5 = 0;
          if ( v9 >= 0 )
          {
            LODWORD(v5) = StringCchCatW(Buffer, 520LL, (char *)a3);
            if ( (int)v5 >= 0 )
            {
              LODWORD(v5) = Wow64DisableWow64FsRedirection(&OldValue);
              if ( (_DWORD)v5 )
              {
                memset_0(&StartupInfo, 0, sizeof(StartupInfo));
                StartupInfo.cb = 104;
                if ( CreateProcessW(0LL, Buffer, 0LL, 0LL, 0, 0, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
                {
                  WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
                  CloseHandle(ProcessInformation.hThread);
                  CloseHandle(ProcessInformation.hProcess);
                }
                LODWORD(v5) = Wow64RevertWow64FsRedirection(OldValue);
              }
            }
          }
        }
      }
    }
  }
  return v5;
}
