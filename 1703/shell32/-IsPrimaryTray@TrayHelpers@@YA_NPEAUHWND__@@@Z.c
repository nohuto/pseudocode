/*
 * XREFs of ?IsPrimaryTray@TrayHelpers@@YA_NPEAUHWND__@@@Z @ 0x1802B8420
 * Callers:
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1802B8490 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

char __fastcall TrayHelpers::IsPrimaryTray(TrayHelpers *this, HWND a2)
{
  char v2; // bl
  WCHAR ClassName[16]; // [rsp+30h] [rbp-38h] BYREF

  if ( GetClassNameW((HWND)this, ClassName, 14) <= 0 )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(ClassName, -1, L"Shell_TrayWnd", -1, 1) != 2 )
    return 0;
  return v2;
}
