/*
 * XREFs of ?EnumWindows@RudeWindowWin32Functions@@UEAAHP6AHPEAUHWND__@@_J@Z1@Z @ 0x18010A8F0
 * Callers:
 *     ??$ForEachWindow@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@CGlobalRudeWindowManager@@AEAAHAEBV_lambda_751341b423e19cb2620ad3677ac2d76b_@@@Z @ 0x18010BDB0 (--$ForEachWindow@V_lambda_751341b423e19cb2620ad3677ac2d76b_@@@CGlobalRudeWindowManager@@AEAAHAEB.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall RudeWindowWin32Functions::EnumWindows(
        RudeWindowWin32Functions *this,
        BOOL (__cdecl *a2)(HWND, LPARAM),
        LPARAM a3)
{
  return EnumWindows(a2, a3);
}
