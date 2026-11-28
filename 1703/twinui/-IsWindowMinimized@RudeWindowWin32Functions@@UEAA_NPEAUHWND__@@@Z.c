/*
 * XREFs of ?IsWindowMinimized@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x1800D1490
 * Callers:
 *     _lambda_9b5896f43dafc12d7ced33639852f8ce_::operator() @ 0x1800D0DEC (_lambda_9b5896f43dafc12d7ced33639852f8ce_--operator().c)
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowMinimized(RudeWindowWin32Functions *this, HWND window)
{
  return IsIconic(window);
}
