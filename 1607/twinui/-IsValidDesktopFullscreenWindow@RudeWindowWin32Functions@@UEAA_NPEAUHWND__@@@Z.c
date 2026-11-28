/*
 * XREFs of ?IsValidDesktopFullscreenWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A790
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1801090A0 (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CB38 (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsValidDesktopFullscreenWindow(RudeWindowWin32Functions *this, HWND a2)
{
  char v3; // bl
  __int64 v4; // rdx
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !(unsigned int)GetWindowBand(a2, &v6) )
    return 0;
  v3 = 1;
  if ( v6 != 1
    || GetPropW(a2, L"NonRudeHWND")
    || GetPropW(a2, L"LivePreviewWindow")
    || (unsigned int)IsShellManagedWindow(a2, v4) )
  {
    return 0;
  }
  return v3;
}
