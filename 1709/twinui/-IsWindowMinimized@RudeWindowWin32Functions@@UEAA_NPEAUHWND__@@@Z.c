/*
 * XREFs of ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800DEFF0
 * Callers:
 *     _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800DE8CC (_lambda_9b5896f43dafc12d7ced33639852f8ce_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowMinimized(RudeWindowWin32Functions *this, HWND window)
{
  return IsIconic(window);
}
