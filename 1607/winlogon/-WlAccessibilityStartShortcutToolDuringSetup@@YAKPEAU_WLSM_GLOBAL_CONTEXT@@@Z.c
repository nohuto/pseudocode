/*
 * XREFs of ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003A480
 * Callers:
 *     ?WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140039710 (-WlAccessibilityOnWin32KMessage@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x14000F260 (WPP_SF_S_ea_14000F260.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400183A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     WPP_SF_ @ 0x140019810 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140027640 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x14002B3F0 (__security_check_cookie.c)
 *     memset_0 @ 0x14002E53E (memset_0.c)
 *     ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z @ 0x14004CB00 (-GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z.c)
 */

__int64 __fastcall WlAccessibilityStartShortcutToolDuringSetup(CSession **a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // r14d
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  wchar_t *v6; // rax
  int v7; // edx
  DWORD LastError; // eax
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  void *AccessibilityJobObject; // rax
  void *v12; // r14
  BYTE Data[4]; // [rsp+50h] [rbp-158h] BYREF
  DWORD cbData; // [rsp+54h] [rbp-154h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp-150h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+60h] [rbp-148h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-130h] BYREF
  DWORD Type[4]; // [rsp+80h] [rbp-128h] BYREF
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
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Bu, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, v3);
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
        v5 = 128;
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
        v5 = 127;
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
        v5 = 126;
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
        v5 = 125;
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
        v5 = 124;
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
            RegQueryValueExW(hKey, L"Warning Sounds", 0LL, Type, Data, &cbData);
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
        v5 = 129;
LABEL_27:
        WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids);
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
  if ( !dword_140090518 )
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
            v10 = 133;
            goto LABEL_56;
          }
        }
        else if ( dword_140090514 )
        {
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_S(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x86u,
              (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids,
              (const wchar_t *)CommandLine);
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
          v10 = 132;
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
        v10 = 131;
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
      v10 = 130;
LABEL_56:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_934495022cf931cc552d17a9d0a97c9b_Traceguids, LastError);
    }
  }
LABEL_79:
  if ( ProcessInformation.hProcess )
    CloseHandle(ProcessInformation.hProcess);
  if ( ProcessInformation.hThread )
    CloseHandle(ProcessInformation.hThread);
  return v2;
}
