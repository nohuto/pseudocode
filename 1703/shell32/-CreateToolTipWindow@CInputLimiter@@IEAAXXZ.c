/*
 * XREFs of ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x18026A1C8
 * Callers:
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x18026AA00 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 * Callees:
 *     SHFusionCreateWindow @ 0x18001D5F0 (SHFusionCreateWindow.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall CInputLimiter::CreateToolTipWindow(CInputLimiter *this)
{
  HMODULE ModuleHandleW; // rax
  HWND Window; // rax
  HWND v4; // rcx
  LPARAM v5; // r9
  LPARAM lParam[10]; // [rsp+60h] [rbp-78h] BYREF
  LPARAM v7[2]; // [rsp+B0h] [rbp-28h] BYREF

  ModuleHandleW = GetModuleHandleW(0LL);
  Window = SHFusionCreateWindow(
             L"tooltips_class32",
             0LL,
             0x80000043,
             0x80000000,
             0x80000000,
             0x80000000,
             0x80000000,
             *((HWND *)this + 9),
             0LL,
             ModuleHandleW,
             0LL);
  *((_QWORD *)this + 10) = Window;
  if ( Window )
  {
    SetWindowPos(Window, HWND_MESSAGE|0x2LL, 0, 0, 0, 0, 0x13u);
    memset_0((char *)lParam + 4, 0, 0x44uLL);
    v4 = (HWND)*((_QWORD *)this + 10);
    v7[0] = 0x200000002LL;
    v7[1] = 0x200000002LL;
    lParam[1] = *((_QWORD *)this + 9);
    lParam[5] = *((_QWORD *)this + 2);
    lParam[6] = *((_QWORD *)this + 5);
    lParam[0] = 0x12000000048LL;
    lParam[2] = 1LL;
    SendMessageW(v4, 0x2007u, 6uLL, 0LL);
    SendMessageW(*((HWND *)this + 10), 0x432u, 0LL, (LPARAM)lParam);
    SendMessageW(*((HWND *)this + 10), 0x418u, 0LL, *((int *)this + 17));
    SendMessageW(*((HWND *)this + 10), 0x41Au, 0LL, (LPARAM)v7);
    v5 = *((_QWORD *)this + 4);
    if ( v5 || *((_QWORD *)this + 6) )
      SendMessageW(*((HWND *)this + 10), 0x421u, *((_QWORD *)this + 6), v5);
  }
}
