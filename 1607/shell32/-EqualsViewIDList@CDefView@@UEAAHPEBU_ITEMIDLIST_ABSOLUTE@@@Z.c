/*
 * XREFs of ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027FFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x18007321C (-ILIsEqualIncludingHiddenEx@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::EqualsViewIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( ILIsEqual((LPCITEMIDLIST)this[84], (LPCITEMIDLIST)a2) )
    return (unsigned int)ILIsEqualIncludingHiddenEx(this[84], a2, 0xFFFFFFFF);
  return v4;
}
