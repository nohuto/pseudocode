/*
 * XREFs of ?_RegisterDeskBarClass@CBaseBar@@AEAAXXZ @ 0x18049EE98
 * Callers:
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x18049EA60 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBaseBar::_RegisterDeskBarClass(CBaseBar *this)
{
  UINT v2; // eax
  HCURSOR CursorW; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  WndClass.style = 0;
  memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
  v2 = (*(__int64 (__fastcall **)(CBaseBar *))(*(_QWORD *)this + 120LL))(this);
  WndClass.cbWndExtra = 8;
  WndClass.style = v2;
  WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
  WndClass.hInstance = g_hinst;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = (HBRUSH)16;
  WndClass.hCursor = CursorW;
  WndClass.lpszClassName = L"BaseBar";
  RegisterClassW(&WndClass);
}
