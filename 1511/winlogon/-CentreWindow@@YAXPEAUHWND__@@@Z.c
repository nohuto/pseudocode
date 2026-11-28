/*
 * XREFs of ?CentreWindow@@YAXPEAUHWND__@@@Z @ 0x140047560
 * Callers:
 *     ?SbDiskDlg@@YA_JPEAUHWND__@@I_K_J@Z @ 0x140047670 (-SbDiskDlg@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SbPromptDlg@@YA_JPEAUHWND__@@I_K_J@Z @ 0x140047A20 (-SbPromptDlg@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140029630 (__security_check_cookie.c)
 */

void __fastcall CentreWindow(HWND hWnd)
{
  LONG v2; // esi
  LONG v3; // r14d
  int SystemMetrics; // ebx
  int v5; // ecx
  HWND Parent; // rax
  tagRECT Rect; // [rsp+40h] [rbp-30h] BYREF
  tagRECT v8; // [rsp+50h] [rbp-20h] BYREF

  GetWindowRect(hWnd, &Rect);
  v2 = Rect.right - Rect.left;
  v3 = Rect.bottom - Rect.top;
  if ( (GetWindowLongW(hWnd, -16) & 0x40000000) != 0 )
  {
    Parent = GetParent(hWnd);
    if ( !Parent )
      Parent = GetDesktopWindow();
    GetWindowRect(Parent, &v8);
    SystemMetrics = v8.right - v8.left;
    v5 = v8.bottom - v8.top;
  }
  else
  {
    SystemMetrics = GetSystemMetrics(0);
    v5 = GetSystemMetrics(1);
  }
  Rect.left = (SystemMetrics - v2) / 2;
  Rect.top = (v5 - v3) / 3;
  SetWindowPos(hWnd, 0LL, Rect.left, Rect.top, 0, 0, 1u);
  SetForegroundWindow(hWnd);
}
