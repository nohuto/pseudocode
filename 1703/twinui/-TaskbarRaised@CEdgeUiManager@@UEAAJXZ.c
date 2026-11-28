/*
 * XREFs of ?TaskbarRaised@CEdgeUiManager@@UEAAJXZ @ 0x180009370
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x180008E4C (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CEdgeUiManager::TaskbarRaised(CEdgeUiManager *this, _BOOL8 a2)
{
  LOBYTE(a2) = 1;
  CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 112), a2);
  return 0LL;
}
