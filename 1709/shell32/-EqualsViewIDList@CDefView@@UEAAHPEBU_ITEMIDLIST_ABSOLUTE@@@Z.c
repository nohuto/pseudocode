/*
 * XREFs of ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801C0DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18002EC40 (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ILIsEqual @ 0x180030540 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::EqualsViewIDList(const ITEMIDLIST **this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( ILIsEqual(this[84], a2) )
    return ILIsEqualIncludingHiddenEx(this[84], a2, -1);
  return v4;
}
