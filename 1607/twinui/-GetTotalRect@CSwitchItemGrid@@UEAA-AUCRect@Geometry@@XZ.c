/*
 * XREFs of ?GetTotalRect@CSwitchItemGrid@@UEAA?AUCRect@Geometry@@XZ @ 0x1801444E0
 * Callers:
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800238FC (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall CSwitchItemGrid::GetTotalRect(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = *(_OWORD *)(a1 + 560);
  return result;
}
