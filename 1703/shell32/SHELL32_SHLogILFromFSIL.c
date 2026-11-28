/*
 * XREFs of SHELL32_SHLogILFromFSIL @ 0x180062F00
 * Callers:
 *     <none>
 * Callees:
 *     SHILAliasTranslate @ 0x180060020 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall SHELL32_SHLogILFromFSIL(ITEMIDLIST *a1, __int64 a2)
{
  LPITEMIDLIST v3; // [rsp+20h] [rbp-18h] BYREF

  SHILAliasTranslate(a1, a2, 63, &v3);
  return v3;
}
