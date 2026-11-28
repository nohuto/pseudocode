/*
 * XREFs of ?RegisterDesktopClass@@YAXXZ @ 0x1800633C8
 * Callers:
 *     SHCreateDesktop @ 0x1800632C0 (SHCreateDesktop.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void RegisterDesktopClass(void)
{
  HWND DesktopWindow; // rax
  HCURSOR ClassLongPtrW; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.lpfnWndProc = (WNDPROC)CDesktopBrowser::s_DesktopWndProc;
  WndClass.hInstance = g_hinst;
  WndClass.style = 8;
  WndClass.cbWndExtra = 8;
  DesktopWindow = GetDesktopWindow();
  ClassLongPtrW = (HCURSOR)GetClassLongPtrW(DesktopWindow, -12);
  WndClass.hbrBackground = (HBRUSH)2;
  WndClass.hCursor = ClassLongPtrW;
  WndClass.lpszClassName = L"Progman";
  RegisterClassW(&WndClass);
}
