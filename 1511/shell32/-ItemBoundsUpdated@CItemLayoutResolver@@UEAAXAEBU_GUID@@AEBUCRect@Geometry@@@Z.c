/*
 * XREFs of ?ItemBoundsUpdated@CItemLayoutResolver@@UEAAXAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805C2000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CItemLayoutResolver::ItemBoundsUpdated(
        CItemLayoutResolver *this,
        const struct _GUID *a2,
        const struct tagRECT *a3)
{
  CItemLayoutResolver::_NotifyItemBoundsChange((CItemLayoutResolver *)((char *)this - 8), a2, a3);
}
