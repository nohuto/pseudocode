/*
 * XREFs of ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x18010A810
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1801090A0 (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(
        RudeWindowWin32Functions *this,
        HWND a2,
        struct tagRECT *a3)
{
  char v5; // bl

  if ( (GetWindowLongW(a2, -16) & 0xC40000) == 0 )
    return GetWindowRect(a2, a3);
  v5 = 0;
  if ( !GetClientRect(a2, a3) )
    return 0;
  SetLastError(0);
  if ( MapWindowPoints(a2, 0LL, (LPPOINT)a3, 2u) || !GetLastError() )
    return 1;
  return v5;
}
