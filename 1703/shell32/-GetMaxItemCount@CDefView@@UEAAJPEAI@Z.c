/*
 * XREFs of ?GetMaxItemCount@CDefView@@UEAAJPEAI@Z @ 0x18003FDD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetMaxItemCount@CDefView@@AEAAIXZ @ 0x18003FE08 (-_GetMaxItemCount@CDefView@@AEAAIXZ.c)
 *     ?_GetVisibleSlotCount@CDefView@@AEAAHXZ @ 0x1801D01CC (-_GetVisibleSlotCount@CDefView@@AEAAHXZ.c)
 */

_BOOL8 __fastcall CDefView::GetMaxItemCount(CDefView *this, unsigned int *a2)
{
  unsigned int VisibleSlotCount; // eax

  if ( (*((_DWORD *)this + 128) & 0x2000000) != 0 )
    VisibleSlotCount = CDefView::_GetVisibleSlotCount((CDefView *)((char *)this - 288));
  else
    VisibleSlotCount = CDefView::_GetMaxItemCount((CDefView *)((char *)this - 288));
  *a2 = VisibleSlotCount;
  return VisibleSlotCount != -1;
}
