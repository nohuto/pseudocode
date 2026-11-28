/*
 * XREFs of ?_CreateSite@CMenuSite@@IEAAXPEAUHWND__@@@Z @ 0x18050F20C
 * Callers:
 *     ?SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z @ 0x18050EFD0 (-SetDeskBarSite@CMenuSite@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x180058E44 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CMenuSite::_CreateSite(CMenuSite *this, HWND a2)
{
  HCURSOR CursorW; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-68h] BYREF

  if ( !*((_QWORD *)this + 8) )
  {
    memset_0(&WndClass, 0, sizeof(WndClass));
    WndClass.cbWndExtra = 8;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.hInstance = g_hinst;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    WndClass.hbrBackground = (HBRUSH)5;
    WndClass.hCursor = CursorW;
    WndClass.lpszClassName = L"MenuSite";
    RegisterClassW(&WndClass);
    *((_QWORD *)this + 8) = SHFusionCreateWindow(
                              L"MenuSite",
                              0LL,
                              0x50000000u,
                              0,
                              0,
                              0,
                              0,
                              a2,
                              0LL,
                              g_hinst,
                              (char *)this + 56);
  }
}
