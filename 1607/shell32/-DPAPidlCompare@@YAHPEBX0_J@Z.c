/*
 * XREFs of ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x18014C030
 * Callers:
 *     DPA_Search @ 0x1800706F0 (DPA_Search.c)
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18007321C (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 */

_BOOL8 __fastcall DPAPidlCompare(
        const struct _ITEMIDLIST_RELATIVE *p1,
        const struct _ITEMIDLIST_RELATIVE *p2,
        LPARAM lParam)
{
  return (unsigned int)ILIsEqualIncludingHiddenEx(p1, p2, 0xFFFFFFFF) == 0;
}
