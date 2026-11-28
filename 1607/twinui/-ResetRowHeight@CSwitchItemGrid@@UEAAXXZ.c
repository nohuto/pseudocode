/*
 * XREFs of ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ @ 0x18042F550
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x180141C28 (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::ResetRowHeight(struct tagPOINT *this)
{
  GridLayout::Reset((GridLayout *)&this[70]);
  CMultitaskingViewElementBase::_LayoutChildren(this - 25, 0, 0LL);
}
