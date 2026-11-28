/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800F9820
 * Callers:
 *     DPA_Search @ 0x1800F9740 (DPA_Search.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002EC40 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

_BOOL8 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  return !ILIsEqualIncludingHiddenEx(p1, p2, -1);
}
