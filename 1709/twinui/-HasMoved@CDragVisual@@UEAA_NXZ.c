/*
 * XREFs of ?HasMoved@CDragVisual@@UEAA_NXZ @ 0x1800B9760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CDragVisual::HasMoved(CDragVisual *this)
{
  return BYTE2(this->_ptcDown.x);
}
