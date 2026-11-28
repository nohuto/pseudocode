/*
 * XREFs of ?GetInvocationLocation@CDefView@@UEAAJPEAW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1800B1E70
 * Callers:
 *     ?GetAndResetExplorerCommandInvocationLocation@@YA?AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@PEAUIUnknown@@@Z @ 0x1800539A0 (-GetAndResetExplorerCommandInvocationLocation@@YA-AW4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@P.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::GetInvocationLocation(CDefView *this, enum EXPLORER_COMMAND_SQM_INVOCATION_LOCATION *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 259);
  return 0LL;
}
