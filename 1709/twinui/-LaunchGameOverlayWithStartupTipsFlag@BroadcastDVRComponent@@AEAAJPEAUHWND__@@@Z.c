/*
 * XREFs of ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801CF450
 * Callers:
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801D16A8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18007B934 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801630FC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18019A100 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(
        BroadcastDVRComponent *this,
        HWND__ *winId)
{
  HRESULT String; // ebx
  unsigned int v4; // edx
  const char *v6; // r9
  _SHELLEXECUTEINFOW shellExecuteInfo; // [rsp+30h] [rbp-4A8h] BYREF
  wchar_t wzHwndParam[264]; // [rsp+A0h] [rbp-438h] BYREF
  wchar_t wzBuffer[264]; // [rsp+2B0h] [rbp-228h] BYREF
  void *retaddr; // [rsp+4D8h] [rbp+0h]

  memset_0(wzHwndParam, 0, 0x208uLL);
  memset_0(&shellExecuteInfo, 0, sizeof(shellExecuteInfo));
  String = SHRegGetStringEx(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\GameOverlay", L"Path", 6u, wzBuffer, 0x104u);
  if ( String < 0 )
  {
    v4 = 3195;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      String);
    return (unsigned int)String;
  }
  String = StringCchPrintfW(wzHwndParam, 0x104uLL, L"%p /startuptips", winId);
  if ( String < 0 )
  {
    v4 = 3197;
    goto LABEL_3;
  }
  shellExecuteInfo.cbSize = 112;
  shellExecuteInfo.lpFile = wzBuffer;
  shellExecuteInfo.lpParameters = wzHwndParam;
  if ( ShellExecuteExW(&shellExecuteInfo) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0xC83u,
             "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
             v6);
}
