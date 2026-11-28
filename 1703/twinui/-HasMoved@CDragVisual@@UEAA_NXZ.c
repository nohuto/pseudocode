/*
 * XREFs of ?HasMoved@CDragVisual@@UEAA_NXZ @ 0x1800CED20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDragVisual::HasMoved(CDragVisual *this)
{
  return BYTE2(this->_ptsHimetricLast.x);
}
