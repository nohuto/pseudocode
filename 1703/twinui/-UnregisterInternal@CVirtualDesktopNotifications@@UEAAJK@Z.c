/*
 * XREFs of ?UnregisterInternal@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800F3000
 * Callers:
 *     ?Unregister@CVirtualDesktopNotifications@@UEAAJK@Z @ 0x1800F2F70 (-Unregister@CVirtualDesktopNotifications@@UEAAJK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@CGITRegistrationList@@QEAAJK@Z @ 0x180070E74 (-Unregister@CGITRegistrationList@@QEAAJK@Z.c)
 */

__int64 __fastcall CVirtualDesktopNotifications::UnregisterInternal(
        CVirtualDesktopNotifications *this,
        unsigned int dwCookie)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = CGITRegistrationList::Unregister(&this->_eventListeners, dwCookie);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4Eu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopnotifications.cpp",
      v2);
  return v3;
}
