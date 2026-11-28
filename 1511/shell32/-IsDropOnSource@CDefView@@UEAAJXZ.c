/*
 * XREFs of ?IsDropOnSource@CDefView@@UEAAJXZ @ 0x1802AC950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::IsDropOnSource(CDefView *this)
{
  return CDefView::IsMoveInSameFolder((CDefView *)((char *)this - 368));
}
