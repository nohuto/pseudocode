/*
 * XREFs of ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x18026FB74
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x1800710E0 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18034EA7C (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x18034EC70 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiInput::_GetCornerOrEdge(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (unsigned int)dword_18067AFC8[*(int *)(a1 + 120)];
  if ( a2 )
  {
    if ( *(_DWORD *)(a1 + 120) == 3 )
    {
      return 4LL;
    }
    else if ( *(_DWORD *)(a1 + 120) == 2 )
    {
      return 5LL;
    }
  }
  return result;
}
