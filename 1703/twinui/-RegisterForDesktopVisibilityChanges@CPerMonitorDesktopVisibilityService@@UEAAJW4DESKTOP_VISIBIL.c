/*
 * XREFs of ?RegisterForDesktopVisibilityChanges@CPerMonitorDesktopVisibilityService@@UEAAJW4DESKTOP_VISIBILITY_NOTIFICATION_TYPE@@PEAUIDesktopVisibilityChangesNotification@@PEAK@Z @ 0x180066E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180070FE0 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 */

__int64 __fastcall CPerMonitorDesktopVisibilityService::RegisterForDesktopVisibilityChanges(
        CPerMonitorDesktopVisibilityService *this,
        DESKTOP_VISIBILITY_NOTIFICATION_TYPE type,
        IDesktopVisibilityChangesNotification *pNotification,
        unsigned int *pdwCookie)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *pdwCookie = 0;
  if ( type == DVNT_PERMONITOR )
  {
    v4 = CGITRegistrationList::Register((CGITRegistrationList *)&this->_rgPublish, pNotification, pdwCookie);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x58u,
      "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      v4);
  }
  else
  {
    v5 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x57u,
      "shell\\twinui\\apppositioner\\lib\\desktopvisibility.cpp",
      -2147024809);
  }
  return v5;
}
