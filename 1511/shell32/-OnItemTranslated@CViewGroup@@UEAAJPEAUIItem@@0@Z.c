/*
 * XREFs of ?OnItemTranslated@CViewGroup@@UEAAJPEAUIItem@@0@Z @ 0x180442650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CViewGroup::OnItemTranslated(CViewGroup *this, struct IItem *a2, struct IItem *a3)
{
  return CViewGroup::OnItemMoved(this, a2, a3);
}
