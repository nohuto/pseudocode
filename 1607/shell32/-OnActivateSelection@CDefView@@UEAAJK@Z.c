/*
 * XREFs of ?OnActivateSelection@CDefView@@UEAAJK@Z @ 0x18015CB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z @ 0x18015C710 (-_InvokeContextMenuVerbOnSelection@CDefView@@AEAAJPEBDI@Z.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18015D448 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 */

__int64 __fastcall CDefView::OnActivateSelection(CDefView *this, unsigned int a2)
{
  HLOCAL *v2; // rbx

  v2 = (HLOCAL *)((char *)this - 328);
  SetExplorerCommandInvocationLocation((char *)this - 328, 9LL);
  CDefView::_InvokeContextMenuVerbOnSelection(v2, 0LL, a2);
  return 0LL;
}
