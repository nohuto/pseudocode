/*
 * XREFs of sub_1802AD9A8 @ 0x1802AD9A8
 * Callers:
 *     sub_1802ADAA0 @ 0x1802ADAA0 (sub_1802ADAA0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_1802AD9A8(__int64 a1, RECT *a2)
{
  HMONITOR v4; // rax
  int v5; // eax
  int v6; // edi
  int v7; // eax
  int v8; // ebx
  int v9; // edi
  HWND HWND; // rax
  tagMONITORINFO mi; // [rsp+40h] [rbp-48h] BYREF

  if ( *(_QWORD *)(a1 + 56) && *(_QWORD *)(a1 + 48) )
  {
    if ( !a2->left && !a2->right && !a2->top && !a2->bottom )
    {
      v4 = MonitorFromRect(a2, 1u);
      mi.cbSize = 40;
      GetMonitorInfoW(v4, &mi);
      *a2 = mi.rcMonitor;
    }
    SHCORE_222(0LL);
    v6 = v5;
    SHCORE_222(0LL);
    v8 = a2->top + v7;
    v9 = a2->left + v6;
    HWND = DirectUI::NativeHWNDHost::GetHWND(*(DirectUI::NativeHWNDHost **)(a1 + 56));
    SetWindowPos(HWND, 0LL, v9, v8, 0, 0, 0x55u);
  }
}
