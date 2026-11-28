/*
 * XREFs of ?IsOverpanning@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052E10
 * Callers:
 *     ?HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18005B16C (-HandleFullscreenExit@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsOverpanning(RudeWindowWin32Functions *this, HWND window)
{
  return GetPropW(window, (LPCWSTR)0xA91D) != 0LL;
}
