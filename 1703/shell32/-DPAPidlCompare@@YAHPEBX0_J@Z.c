/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800F5450
 * Callers:
 *     DPA_Search @ 0x1800F5370 (DPA_Search.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x1800ADBC8 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

_BOOL8 __fastcall DPAPidlCompare(const ITEMIDLIST *p1, const ITEMIDLIST *p2, LPARAM lParam)
{
  return ILIsEqualIncludingHiddenEx(p1, p2, 0xFFFFFFFF) == 0;
}
