/*
 * XREFs of ?IsWindow@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x180052E30
 * Callers:
 *     ?HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B0AC (-HandleFullscreenEnter@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall RudeWindowWin32Functions::IsWindow(RudeWindowWin32Functions *this, HWND hwnd)
{
  return IsWindow(hwnd);
}
