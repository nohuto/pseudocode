/*
 * XREFs of ?IsWindowVisible@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@@Z @ 0x180052B20
 * Callers:
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002E45C (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x18005283C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800DE8CC (_lambda_9b5896f43dafc12d7ced33639852f8ce_--operator().c)
 * Callees:
 *     <none>
 */

BOOL __fastcall RudeWindowWin32Functions::IsWindowVisible(RudeWindowWin32Functions *this, HWND hwnd)
{
  return IsWindowVisible(hwnd);
}
