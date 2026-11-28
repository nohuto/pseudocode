/*
 * XREFs of sub_180212CE8 @ 0x180212CE8
 * Callers:
 *     sub_18020C440 @ 0x18020C440 (sub_18020C440.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_180212CE8(HWND a1)
{
  char v1; // bl
  HWND Ancestor; // rax
  WCHAR ClassName[24]; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  Ancestor = GetAncestor(a1, 1u);
  if ( GetClassNameW(Ancestor, ClassName, 24) > 0 )
    return CompareStringOrdinal(ClassName, -1, L"ApplicationFrameWindow", -1, 1) == 2;
  return v1;
}
