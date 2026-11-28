/*
 * XREFs of ?SetInvocationLocation@CDefView@@UEAAJW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800B1E60
 * Callers:
 *     ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z @ 0x1800539A0 (-GetAndResetExplorerCommandInvocationLocation@@YA-AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@P.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x18015D448 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::SetInvocationLocation(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 1036) = a2;
  return 0LL;
}
