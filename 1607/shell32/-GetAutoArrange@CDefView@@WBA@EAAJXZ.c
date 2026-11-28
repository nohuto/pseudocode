/*
 * XREFs of ?GetAutoArrange@CDefView@@WBA@EAAJXZ @ 0x1801B2FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDefView::GetAutoArrange(__int64 a1)
{
  return CDefView::GetAutoArrange((struct IViewSettings **)(a1 - 16));
}
