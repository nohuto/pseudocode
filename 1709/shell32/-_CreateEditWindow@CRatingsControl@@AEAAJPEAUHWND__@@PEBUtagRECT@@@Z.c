/*
 * XREFs of ?_CreateEditWindow@CRatingsControl@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180355234
 * Callers:
 *     ?Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z @ 0x1803547A0 (-Create@CRatingsControl@@UEAAJPEAUHWND__@@PEBUtagRECT@@1H@Z.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x180063034 (SHFusionCreateWindowEx.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

__int64 __fastcall CRatingsControl::_CreateEditWindow(CRatingsControl *this, HWND a2, const struct tagRECT *a3)
{
  unsigned int v6; // ebp
  HCURSOR CursorW; // rax
  HWND Window; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-88h] BYREF

  memset_0(&WndClass.lpfnWndProc, 0, 0x40uLL);
  WndClass.cbWndExtra = 8;
  WndClass.lpfnWndProc = (WNDPROC)CRatingsControl::s_EditWindowProc;
  v6 = 0;
  WndClass.hInstance = g_hinst;
  WndClass.style = 0;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hbrBackground = 0LL;
  WndClass.hCursor = CursorW;
  WndClass.lpszClassName = L"RatingsControl";
  RegisterClassW(&WndClass);
  Window = SHFusionCreateWindowEx(
             0,
             L"RatingsControl",
             0LL,
             0x50000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             (HMENU)0x100,
             g_hinst,
             this);
  *((_QWORD *)this + 20) = Window;
  if ( !Window )
    return (unsigned int)ResultFromKnownLastError();
  return v6;
}
