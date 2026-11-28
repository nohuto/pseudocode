/*
 * XREFs of SHELL32_SHLogILFromFSIL @ 0x18007BC40
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z @ 0x180111494 (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PinnedListModifyFlags@@@Z.c)
 * Callees:
 *     SHILAliasTranslate @ 0x18003CE20 (SHILAliasTranslate.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LPITEMIDLIST __fastcall SHELL32_SHLogILFromFSIL(ITEMIDLIST *a1, __int64 a2)
{
  LPITEMIDLIST v3; // [rsp+20h] [rbp-18h] BYREF

  SHILAliasTranslate(a1, a2, 31, &v3);
  return v3;
}
