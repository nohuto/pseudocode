/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x180143B00
 * Callers:
 *     ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180143B80 (-SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x180141C28 (-Reset@GridLayout@@QEAAXXZ.c)
 */

void __fastcall CSwitchItemGrid::SetPosition(struct tagPOINT *a1, int *a2, unsigned int a3, __int64 a4)
{
  if ( a2[2] - *a2 < a1[7].x - a1[6].x || a2[3] - a2[1] < a1[7].y - a1[6].y )
    GridLayout::Reset((GridLayout *)&a1[95]);
  CMultitaskingViewElementBase::SetPosition(a1, a2, a3, a4);
}
