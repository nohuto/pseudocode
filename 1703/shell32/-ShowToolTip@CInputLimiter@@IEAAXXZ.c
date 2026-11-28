/*
 * XREFs of ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x18026AA00
 * Callers:
 *     ?OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z @ 0x18026A4D0 (-OnChar@CInputLimiter@@IEAAHPEAUHWND__@@AEA_K_J@Z.c)
 *     ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18026A63C (-OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     ?CreateToolTipWindow@CInputLimiter@@IEAAXXZ @ 0x18026A1C8 (-CreateToolTipWindow@CInputLimiter@@IEAAXXZ.c)
 */

void __fastcall CInputLimiter::ShowToolTip(CInputLimiter *this)
{
  int v2; // eax
  bool v3; // zf
  HWND v4; // rdi
  LONG WindowLongW; // eax
  HWND v6; // rcx
  WPARAM v7; // r8
  int v8; // eax
  HWND v9; // rcx
  int v10; // [rsp+20h] [rbp-79h] BYREF
  _BYTE v11[12]; // [rsp+24h] [rbp-75h] BYREF
  __int64 v12; // [rsp+30h] [rbp-69h]
  __int64 v13; // [rsp+50h] [rbp-49h]
  LPARAM lParam; // [rsp+70h] [rbp-29h] BYREF
  WPARAM v15; // [rsp+78h] [rbp-21h] BYREF
  int v16; // [rsp+80h] [rbp-19h]
  int v17; // [rsp+8Ch] [rbp-Dh]
  LPARAM v18; // [rsp+A8h] [rbp+Fh]
  __int64 v19; // [rsp+B0h] [rbp+17h]
  WPARAM wParam; // [rsp+B8h] [rbp+1Fh]
  tagRECT Rect; // [rsp+D0h] [rbp+37h] BYREF

  if ( !*((_QWORD *)this + 10) )
    CInputLimiter::CreateToolTipWindow(this);
  GetWindowRect(*((HWND *)this + 9), &Rect);
  if ( (*((_BYTE *)this + 8) & 4) != 0 )
  {
    LOWORD(v2) = Rect.top;
  }
  else if ( (*((_BYTE *)this + 8) & 8) != 0 )
  {
    v2 = (Rect.bottom + Rect.top) / 2;
  }
  else
  {
    LOWORD(v2) = Rect.bottom;
  }
  SendMessageW(
    *((HWND *)this + 10),
    0x412u,
    0LL,
    (unsigned __int16)((Rect.right + Rect.left) / 2) | ((unsigned __int16)v2 << 16));
  memset_0(v11, 0, 0x44uLL);
  v3 = (*((_BYTE *)this + 96) & 0x70) == 0;
  v4 = (HWND)*((_QWORD *)this + 9);
  *(_QWORD *)&v11[4] = v4;
  v10 = 72;
  v12 = 1LL;
  if ( !v3 )
  {
    memset_0(&v15, 0, 0x58uLL);
    lParam = (LPARAM)v4;
    WindowLongW = GetWindowLongW(v4, -12);
    v6 = (HWND)*((_QWORD *)this + 7);
    v7 = WindowLongW;
    v8 = *((_DWORD *)this + 24) & 0x70;
    v15 = v7;
    v17 = v8;
    v16 = 1;
    SendMessageW(v6, 0x4Eu, v7, (LPARAM)&lParam);
    v9 = (HWND)*((_QWORD *)this + 10);
    v13 = v19;
    SendMessageW(v9, 0x439u, 0LL, (LPARAM)&v10);
    if ( v18 || wParam )
      SendMessageW(*((HWND *)this + 10), 0x421u, wParam, v18);
  }
  SendMessageW(*((HWND *)this + 10), 0x411u, 1uLL, (LPARAM)&v10);
  if ( *((_QWORD *)this + 11) )
    KillTimer(0LL, 0x1D8uLL);
  *((_QWORD *)this + 11) = SetTimer(*((HWND *)this + 9), 0x1D8uLL, *((_DWORD *)this + 16), 0LL);
}
