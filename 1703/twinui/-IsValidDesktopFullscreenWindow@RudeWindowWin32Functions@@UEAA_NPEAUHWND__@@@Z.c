/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052C40
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x180052B2C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B0AC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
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
