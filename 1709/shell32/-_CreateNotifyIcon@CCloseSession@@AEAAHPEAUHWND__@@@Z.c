/*
 * XREFs of ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803CEE50
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x1803CEF60 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800A0CF0 (Shell_NotifyIconW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180229F6C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
 */

BOOL __fastcall CCloseSession::_CreateNotifyIcon(HICON *this, HWND a2)
{
  HICON *v2; // rbx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-E0h] BYREF

  v2 = this + 1;
  GetStockIcon(SIID_DRIVECD, 0x100u, this + 1);
  memset_0(&Data.hWnd, 0, 0x3C8uLL);
  Data.hIcon = *v2;
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 23;
  Data.uCallbackMessage = 1125;
  LoadStringW(g_hinst, 0xC3C9u, Data.szTip, 128);
  StringCchCopyW((char *)Data.szInfo, 256LL, (char *)Data.szTip);
  Data.uTimeout = 10000;
  LoadStringW(g_hinst, 0xC3CAu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  return Shell_NotifyIconW(0, &Data);
}
