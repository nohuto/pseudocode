/*
 * XREFs of ?OnKeyDown@CDefView@@UEAAJI@Z @ 0x1800449B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::OnKeyDown(CDefView *this, int a2)
{
  if ( a2 == 27 && (*((_BYTE *)this + 472) & 4) != 0 )
    OleSetClipboard(0LL);
  return 1LL;
}
