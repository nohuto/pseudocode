/*
 * XREFs of ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052CD0
 * Callers:
 *     ?OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z @ 0x180059DA0 (-OnShellHookMessage@CGlobalRudeWindowManager@@UEAAJ_K_J@Z.c)
 *     _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800D0DEC (_lambda_9b5896f43dafc12d7ced33639852f8ce_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsAppWindow(RudeWindowWin32Functions *this, HWND hwnd)
{
  LONG WindowLongW; // edi
  bool result; // al
  ZBID windowBand; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  if ( (unsigned int)GetWindowBand(hwnd, &windowBand)
    && (windowBand == ZBID_DESKTOP || windowBand == ZBID_IMMERSIVE_INACTIVEMOBODY) )
  {
    WindowLongW = GetWindowLongW(hwnd, -20);
    if ( (!GetWindow(hwnd, 4u) || (WindowLongW & 0x40000) != 0)
      && (WindowLongW & 0x80u) == 0
      && (!(unsigned int)IsShellManagedWindow(hwnd) || (unsigned int)IsShellFrameWindow(hwnd)) )
    {
      return 1;
    }
  }
  return result;
}
