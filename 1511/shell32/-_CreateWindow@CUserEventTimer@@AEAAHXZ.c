/*
 * XREFs of ?_CreateWindow@CUserEventTimer@@AEAAHXZ @ 0x1803B727C
 * Callers:
 *     ?Init@CUserEventTimer@@QEAAJXZ @ 0x1803B702C (-Init@CUserEventTimer@@QEAAJXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CUserEventTimer::_CreateWindow(CUserEventTimer *this)
{
  unsigned int v1; // ebx
  HCURSOR CursorW; // rax
  WNDCLASSEXW v5; // [rsp+60h] [rbp-68h] BYREF

  v1 = 0;
  if ( !*((_QWORD *)this + 4) )
  {
    memset_0(&v5.style, 0, 0x4CuLL);
    v5.cbSize = 80;
    v5.lpfnWndProc = (WNDPROC)CUserEventTimer::s_WndProc;
    v5.hInstance = g_hinst;
    v5.lpszClassName = L"UserEventWindow";
    v5.style = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v5.hbrBackground = (HBRUSH)16;
    v5.hCursor = CursorW;
    v5.cbWndExtra = 8;
    RegisterClassExW(&v5);
    *((_QWORD *)this + 4) = SHFusionCreateWindowEx(
                              0x20000u,
                              L"UserEventWindow",
                              0LL,
                              0x80000000,
                              0,
                              0,
                              0,
                              0,
                              HWND_MESSAGE,
                              0LL,
                              g_hinst,
                              this);
  }
  LOBYTE(v1) = *((_QWORD *)this + 4) != 0LL;
  return v1;
}
