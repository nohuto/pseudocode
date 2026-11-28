/*
 * XREFs of ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802AA210
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqualIncludingHiddenEx @ 0x1800CE24C (ILIsEqualIncludingHiddenEx.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 */

__int64 __fastcall CDefView::EqualsViewIDList(const ITEMIDLIST **this, const ITEMIDLIST *a2)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( ILIsEqual(this[84], a2) )
    return (unsigned int)ILIsEqualIncludingHiddenEx(this[84], a2, 0xFFFFFFFF);
  return v4;
}
