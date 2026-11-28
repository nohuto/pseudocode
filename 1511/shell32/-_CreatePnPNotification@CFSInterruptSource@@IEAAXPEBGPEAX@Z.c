/*
 * XREFs of ?_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z @ 0x18021CFD8
 * Callers:
 *     ?v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z @ 0x180287AD0 (-v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsSystemDrive @ 0x1800AEE9C (PathIsSystemDrive.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ @ 0x18021D0C0 (-_ReleasePnPNotification@CFSInterruptSource@@IEAAXXZ.c)
 */

void __fastcall CFSInterruptSource::_CreatePnPNotification(CFSInterruptSource *this, char *a2, void *a3)
{
  IUnknown *v5; // rcx
  HWND phwnd; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD NotificationFilter[4]; // [rsp+28h] [rbp-D8h] BYREF
  void *v8; // [rsp+38h] [rbp-C8h]
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  StringCchCopyW((char *)pszPath, 260LL, a2);
  PathStripToRootW(pszPath);
  if ( !PathIsSystemDrive(pszPath) )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 11);
    phwnd = 0LL;
    IUnknown_GetWindow(v5, &phwnd);
    if ( phwnd )
    {
      CFSInterruptSource::_ReleasePnPNotification(this);
      memset_0(NotificationFilter, 0, 0x38uLL);
      NotificationFilter[0] = 56;
      NotificationFilter[1] = 6;
      v8 = a3;
      *((_QWORD *)this + 13) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
    }
  }
}
