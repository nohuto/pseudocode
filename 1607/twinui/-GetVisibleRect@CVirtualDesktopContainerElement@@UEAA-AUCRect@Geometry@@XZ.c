/*
 * XREFs of ?GetVisibleRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024270
 * Callers:
 *     ?_GetVisibleRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800239B4 (-_GetVisibleRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ @ 0x180023C10 (-CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ.c)
 *     ?_UpdateViewport@CScrollViewer@@AEAAXXZ @ 0x180141F40 (-_UpdateViewport@CScrollViewer@@AEAAXXZ.c)
 *     ?_ApplyScroll@CScrollViewer@@AEAAXH_N@Z @ 0x1801421CC (-_ApplyScroll@CScrollViewer@@AEAAXH_N@Z.c)
 * Callees:
 *     ?CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ @ 0x1800243BC (-CalcMaxVisibleDesktopCount@CVirtualDesktopContainerElement@@IEAAHXZ.c)
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x18002441C (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

int *__fastcall CVirtualDesktopContainerElement::GetVisibleRect(__int64 a1, int *a2)
{
  CVirtualDesktopContainerElement *v2; // rbx
  int v3; // esi
  int v6; // eax
  int v7; // eax
  int v8; // r8d
  int v9; // eax

  v2 = (CVirtualDesktopContainerElement *)(a1 - 216);
  v3 = *(_DWORD *)(a1 - 156) - *(_DWORD *)(a1 - 164);
  v6 = CVirtualDesktopContainerElement::CalcMaxVisibleDesktopCount((CVirtualDesktopContainerElement *)(a1 - 216));
  v7 = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(v2, v6);
  a2[1] = 0;
  v8 = v7;
  v9 = (*(_DWORD *)(a1 - 160) - *(_DWORD *)(a1 - 168) - v7) / 2;
  a2[3] = v3;
  *a2 = v9;
  a2[2] = v8 + v9;
  return a2;
}
