/*
 * XREFs of ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z @ 0x18034BDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AEAAX_N@Z @ 0x18000B6D0 (-_HideHint@CEdgeUiManager@@AEAAX_N@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180070570 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

__int64 __fastcall CEdgeUiManager::FullScreenVisibilityChanged(CEdgeUiManager *this, __int64 a2)
{
  bool v2; // zf
  char *v3; // rbx

  if ( *((_DWORD *)this + 18) )
  {
    v2 = (_DWORD)a2 == 0;
    v3 = (char *)this - 96;
    LOBYTE(a2) = 1;
    *((_BYTE *)this + 92) = !v2;
    CEdgeUiManager::_HideHint((CEdgeUiManager *)((char *)this - 96), a2);
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)v3, 0xAu);
  }
  return 0LL;
}
