/*
 * XREFs of ?IsAppWindow@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A940
 * Callers:
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CDA0 (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsAppWindow(RudeWindowWin32Functions *this, HWND a2)
{
  LONG WindowLongW; // edi
  __int64 v4; // rdx
  bool result; // al
  int v6; // [rsp+40h] [rbp+18h] BYREF

  result = 0;
  if ( (unsigned int)GetWindowBand(a2, &v6) && (v6 == 1 || v6 == 8) )
  {
    WindowLongW = GetWindowLongW(a2, -20);
    if ( (!GetWindow(a2, 4u) || (WindowLongW & 0x40000) != 0)
      && (WindowLongW & 0x80u) == 0
      && (!(unsigned int)IsShellManagedWindow(a2, v4) || (unsigned int)IsShellFrameWindow(a2)) )
    {
      return 1;
    }
  }
  return result;
}
