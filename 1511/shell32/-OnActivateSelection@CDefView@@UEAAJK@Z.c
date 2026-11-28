/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x1802AD350
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x1802B83C0 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     SetExplorerCommandInvocationLocation @ 0x180506004 (SetExplorerCommandInvocationLocation.c)
 */

__int64 __fastcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  CDefView *v2; // rbx

  v2 = (CDefView *)((char *)this - 328);
  SetExplorerCommandInvocationLocation((char *)this - 328, 9LL);
  CDefView::_InvokeContextMenuVerbOnSelection(v2, 0LL, a2);
  return 0LL;
}
