/*
 * XREFs of ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140037518
 * Callers:
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400365D4 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 *     memset_0 @ 0x14002C2AE (memset_0.c)
 *     WPP_SF_ @ 0x140038598 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1400385BC (WPP_SF_S.c)
 *     WPP_SF_D @ 0x14003B9EC (WPP_SF_D.c)
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x140048178 (-GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutToolDuringSetup(CSession **a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r14d
  CMachine *v4; // rcx
  __int64 v5; // rdx
  wchar_t *v6; // rax
  int v7; // edx
  DWORD LastError; // eax
  CMachine *v9; // rcx
  __int64 v10; // rdx
  void *AccessibilityJobObject; // rax
  void *v12; // r14
  BYTE Data[8]; // [rsp+50h] [rbp-158h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-150h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-148h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-140h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-128h] BYREF
  DWORD Type; // [rsp+88h] [rbp-120h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+90h] [rbp-118h] BYREF
  WCHAR CommandLine[64]; // [rsp+100h] [rbp-A8h] BYREF

  v2 = 0;
  *(_DWORD *)Data = 1;
  StartupInfo.cb = 0;
  memset_0(&StartupInfo.lpReserved, 0, 0x60uLL);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  v3 = *((_DWORD *)*a1 + 28);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, v3);
  }
  switch ( v3 )
  {
    case 0xFFFFFFF7:
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  64LL,
                  L"%s %s %s",
                  L"atbroker.exe",
                  L"/start narrator",
                  L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 120LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFF8:
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  64LL,
                  L"%s %s",
                  L"atbroker.exe",
                  L"/start magnifierpane") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 119LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFA:
      if ( (int)StringCchPrintfW(
                  (unsigned __int16 *)CommandLine,
                  64LL,
                  L"%s %s",
                  L"atbroker.exe",
                  L"/hardwarebuttonlaunch") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 118LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFE:
      if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 64LL, L"osk.exe -s") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 117LL;
        goto LABEL_27;
      }
      break;
    case 0xFFFFFFFF:
      if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 64LL, L"utilman.exe /debug") < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 116LL;
        goto LABEL_27;
      }
      break;
    default:
      if ( v3 >= 0xC8 )
      {
        KeyHandle = 0LL;
        if ( RtlOpenCurrentUser(0x2000000u, &KeyHandle) >= 0 )
        {
          cbData = 4;
          if ( !RegOpenKeyExW((HKEY)KeyHandle, L"Control Panel\\Accessibility", 0, 0x20019u, &hKey) )
          {
            RegQueryValueExW(hKey, L"Warning Sounds", 0LL, &Type, Data, &cbData);
            RegCloseKey(hKey);
          }
          NtClose(KeyHandle);
        }
        if ( *(_DWORD *)Data )
          ++v3;
      }
      if ( (int)StringCchPrintfW((unsigned __int16 *)CommandLine, 64LL, L"sethc.exe %ld", v3) < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_28;
        }
        v5 = 121LL;
LABEL_27:
        WPP_SF_(*((_QWORD *)v4 + 2), v5, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids);
LABEL_28:
        v2 = 87;
        goto LABEL_79;
      }
      break;
  }
  StartupInfo.cb = 104;
  StartupInfo.dwFlags = 1;
  StartupInfo.wShowWindow = 1;
  v6 = L"Winsta0\\Winlogon";
  if ( !dword_14007A164 )
    v6 = L"Winsta0\\Default";
  StartupInfo.lpDesktop = (LPWSTR)v6;
  if ( CreateProcessW(0LL, CommandLine, 0LL, 0LL, 0, 0x404u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
  {
    AccessibilityJobObject = CSession::GetAccessibilityJobObject(a1[2], v7);
    v12 = AccessibilityJobObject;
    if ( AccessibilityJobObject )
    {
      if ( AssignProcessToJobObject(AccessibilityJobObject, ProcessInformation.hProcess) )
      {
        if ( ResumeThread(ProcessInformation.hThread) == -1 )
        {
          LastError = GetLastError();
          v2 = LastError;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 125LL;
            goto LABEL_56;
          }
        }
        else if ( dword_14007A160 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              126LL,
              &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids,
              CommandLine);
          }
          v2 = 0;
        }
        else
        {
          TerminateJobObject(v12, 0x42Bu);
        }
      }
      else
      {
        LastError = GetLastError();
        v2 = LastError;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 124LL;
          goto LABEL_56;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      v2 = LastError;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 123LL;
        goto LABEL_56;
      }
    }
  }
  else
  {
    LastError = GetLastError();
    v2 = LastError;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 122LL;
LABEL_56:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, &WPP_a8b48cc093ba5e0b8be04eddb6901608_Traceguids, LastError);
    }
  }
LABEL_79:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return v2;
}
