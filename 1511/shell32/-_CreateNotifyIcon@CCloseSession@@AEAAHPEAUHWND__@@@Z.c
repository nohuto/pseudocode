/*
 * XREFs of ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x18044FB40
 * Callers:
 *     ?_TipThreadProc@CCloseSession@@AEAAKXZ @ 0x18044FC54 (-_TipThreadProc@CCloseSession@@AEAAKXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     Shell_NotifyIconW @ 0x1800AAC00 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x18027850C (-GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z.c)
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
