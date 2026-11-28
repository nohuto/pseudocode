/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1802F4530
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1802F5E1C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180043164 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800FDF74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180150650 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(BroadcastDVRComponent *this, HWND a2)
{
  int String; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  const char *v7; // r9
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-4A8h] BYREF
  wchar_t Buffer[264]; // [rsp+A0h] [rbp-438h] BYREF
  unsigned __int16 v10[264]; // [rsp+2B0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+0h]

  memset_0(Buffer, 0, 0x208uLL);
  memset_0(&pExecInfo, 0, sizeof(pExecInfo));
  String = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             (const WCHAR *)L"SOFTWARE\\Microsoft\\GameOverlay",
             (const WCHAR *)L"Path",
             6u,
             v10,
             0x104u);
  v4 = String;
  if ( String < 0 )
  {
    v5 = 2227LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)String);
    return v4;
  }
  String = StringCchPrintfW(Buffer, 260LL, L"%p /startuptips", a2);
  v4 = String;
  if ( String < 0 )
  {
    v5 = 2229LL;
    goto LABEL_3;
  }
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = (LPCWSTR)v10;
  pExecInfo.lpParameters = (LPCWSTR)Buffer;
  if ( ShellExecuteExW(&pExecInfo) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x8BB,
             (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             v7);
}
