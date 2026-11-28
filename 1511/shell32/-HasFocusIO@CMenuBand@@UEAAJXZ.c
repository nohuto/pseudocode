/*
 * XREFs of ?HasFocusIO@CMenuBand@@UEAAJXZ @ 0x1805442D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::HasFocusIO(CMenuBand *this)
{
  return ((unsigned __int8)~*((_BYTE *)this + 312) >> 1) & 1;
}
