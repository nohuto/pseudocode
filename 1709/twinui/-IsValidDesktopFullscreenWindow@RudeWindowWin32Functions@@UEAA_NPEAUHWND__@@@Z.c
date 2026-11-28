/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052950
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002F46C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x18005283C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(RudeWindowWin32Functions *this, HWND hwnd)
{
  char v3; // bl
  int v5; // [rsp+40h] [rbp+18h] BYREF

  if ( !(unsigned int)GetWindowBand(hwnd, &v5) )
    return 0;
  v3 = 1;
  if ( v5 != 1
    || GetPropW(hwnd, L"NonRudeHWND")
    || GetPropW(hwnd, L"LivePreviewWindow")
    || (unsigned int)IsShellManagedWindow(hwnd) )
  {
    return 0;
  }
  return v3;
}
