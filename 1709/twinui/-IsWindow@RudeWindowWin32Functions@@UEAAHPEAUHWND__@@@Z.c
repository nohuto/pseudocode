/*
 * XREFs of ?IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x180052A80
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002F46C (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall RudeWindowWin32Functions::IsWindow(RudeWindowWin32Functions *this, HWND hwnd)
{
  return IsWindow(hwnd);
}
