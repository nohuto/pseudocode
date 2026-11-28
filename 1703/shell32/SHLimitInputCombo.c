/*
 * XREFs of SHLimitInputCombo @ 0x18026AF70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall SHLimitInputCombo(HWND a1, LPARAM a2)
{
  LPARAM lParam[2]; // [rsp+20h] [rbp-28h] BYREF

  lParam[1] = a2;
  LODWORD(lParam[0]) = -2147467259;
  EnumChildWindows(a1, (WNDENUMPROC)FindTheEditBox, (LPARAM)lParam);
  return LODWORD(lParam[0]);
}
