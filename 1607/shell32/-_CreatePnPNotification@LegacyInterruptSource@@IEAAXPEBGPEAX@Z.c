/*
 * XREFs of ?_CreatePnPNotification@LegacyInterruptSource@@IEAAXPEBGPEAX@Z @ 0x1802EBB94
 * Callers:
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1802EC3D0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?v_CreateEvent@LegacyInterruptSource@@MEAAXPEBG@Z @ 0x1802EC570 (-v_CreateEvent@LegacyInterruptSource@@MEAAXPEBG@Z.c)
 * Callees:
 *     PathIsSystemDrive @ 0x1800AD180 (PathIsSystemDrive.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ @ 0x1802EC220 (-_ReleasePnPNotification@LegacyInterruptSource@@IEAAXXZ.c)
 */

void __fastcall LegacyInterruptSource::_CreatePnPNotification(LegacyInterruptSource *this, char *a2, void *a3)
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
      LegacyInterruptSource::_ReleasePnPNotification(this);
      memset_0(NotificationFilter, 0, 0x38uLL);
      NotificationFilter[0] = 56;
      NotificationFilter[1] = 6;
      v8 = a3;
      *((_QWORD *)this + 13) = RegisterDeviceNotificationW(phwnd, NotificationFilter, 0);
    }
  }
}
