/*
 * XREFs of ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ @ 0x18000BB10
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000B6D0 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TaskbarRaised(CEdgeUiManager *this, __int64 a2)
{
  LOBYTE(a2) = 1;
  CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 112), a2);
  return 0LL;
}
