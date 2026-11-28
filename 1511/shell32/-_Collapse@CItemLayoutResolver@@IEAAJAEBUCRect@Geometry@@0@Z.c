/*
 * XREFs of ?_Collapse@CItemLayoutResolver@@IEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C3070
 * Callers:
 *     ?_CleanupLayoutAfterOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805BD4F0 (-_CleanupLayoutAfterOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_CommitChangesInternal@CPortraitTileLayoutResolver@@MEAAJXZ @ 0x1805BD580 (-_CommitChangesInternal@CPortraitTileLayoutResolver@@MEAAJXZ.c)
 *     ?_PrepareLayoutBeforeOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805BDA80 (-_PrepareLayoutBeforeOperation@CPortraitTileLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?_CleanupLayoutAfterOperation@CGroupsLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z @ 0x1805BFAA0 (-_CleanupLayoutAfterOperation@CGroupsLayoutResolver@@MEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CItemLayoutResolver::_Collapse(
        struct ICellArrayManager **this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  return CItemLayoutDisplacement::DisplaceItemsFromRect((CItemLayoutDisplacement *)(this + 11), a2, a3, this[6]);
}
