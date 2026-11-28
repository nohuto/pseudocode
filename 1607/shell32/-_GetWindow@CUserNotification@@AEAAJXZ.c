/*
 * XREFs of ?_GetWindow@CUserNotification@@AEAAJXZ @ 0x1801903C8
 * Callers:
 *     ?Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z @ 0x180190680 (-Show@CUserNotification@@UEAAJPEAUIQueryContinue@@KPEAUIUserNotificationCallback@@@Z.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800AB470 (Shell_NotifyIconW.c)
 *     ?_SyncIcon@CUserNotification@@AEAAHXZ @ 0x180190304 (-_SyncIcon@CUserNotification@@AEAAHXZ.c)
 *     ?_SyncInfo@CUserNotification@@AEAAHXZ @ 0x1801905A0 (-_SyncInfo@CUserNotification@@AEAAHXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CUserNotification::_GetWindow(HWND *this)
{
  unsigned int v1; // ebx
  HWND v3; // rax
  struct _NOTIFYICONDATAW v5; // [rsp+30h] [rbp-D0h] BYREF
  struct _NOTIFYICONDATAW Data; // [rsp+400h] [rbp+300h] BYREF

  v1 = 0;
  if ( !this[3] )
  {
    v3 = (HWND)SHCreateWorkerWindowW(CUserNotification::s_WndProc, 0LL, 0LL, 0LL, 0LL, this);
    this[3] = v3;
    if ( v3 )
    {
      Data.cbSize = 976;
      Data.hWnd = v3;
      Data.uID = 0;
      Data.uFlags = 1;
      Data.uCallbackMessage = 1124;
      memset_0(&Data.hIcon, 0, 0x3B0uLL);
      if ( Shell_NotifyIconW(0, &Data) )
      {
        v5.hWnd = this[3];
        v5.cbSize = 976;
        v5.uID = 0;
        v5.uFlags = 1;
        v5.uCallbackMessage = 1124;
        memset_0(&v5.hIcon, 0, 0x3B0uLL);
        v5.uTimeout = 4;
        if ( Shell_NotifyIconW(4u, &v5) )
        {
          CUserNotification::_SyncIcon((CUserNotification *)this);
          CUserNotification::_SyncInfo((CUserNotification *)this);
          return v1;
        }
      }
      DestroyWindow(this[3]);
      this[3] = 0LL;
    }
    return (unsigned int)-2147467259;
  }
  return v1;
}
