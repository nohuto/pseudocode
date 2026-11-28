/*
 * XREFs of ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x180052B10
 * Callers:
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___ @ 0x18002E3C0 (CGlobalRudeWindowManager--ForEachWindow__lambda_751341b423e19cb2620ad3677ac2d76b___.c)
 *     CGlobalRudeWindowManager::ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___ @ 0x1800DECC4 (CGlobalRudeWindowManager--ForEachWindow__lambda_9b5896f43dafc12d7ced33639852f8ce___.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall RudeWindowWin32Functions::EnumWindows(
        RudeWindowWin32Functions *this,
        int (__fastcall *lpEnumFunc)(HWND__ *, __int64),
        LPARAM lParam)
{
  return EnumWindows(lpEnumFunc, lParam);
}
