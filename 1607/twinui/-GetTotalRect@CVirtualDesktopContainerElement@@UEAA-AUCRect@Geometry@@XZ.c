/*
 * XREFs of ?GetTotalRect@CVirtualDesktopContainerElement@@UEAA?AUCRect@Geometry@@XZ @ 0x180024200
 * Callers:
 *     ?_GetTotalRect@CScrollViewer@@AEAA?AUCRect@Geometry@@XZ @ 0x1800238FC (-_GetTotalRect@CScrollViewer@@AEAA-AUCRect@Geometry@@XZ.c)
 *     ?CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ @ 0x180023C10 (-CanScroll@CVirtualDesktopContainerElement@@UEAA_NXZ.c)
 * Callees:
 *     ?CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z @ 0x18002441C (-CalcWidthForDesktopCount@CVirtualDesktopContainerElement@@IEAAHH@Z.c)
 */

_DWORD *__fastcall CVirtualDesktopContainerElement::GetTotalRect(__int64 a1, _DWORD *a2)
{
  int v3; // edi

  v3 = *(_DWORD *)(a1 - 156) - *(_DWORD *)(a1 - 164);
  a2[2] = CVirtualDesktopContainerElement::CalcWidthForDesktopCount(
            (CVirtualDesktopContainerElement *)(a1 - 216),
            *(_DWORD *)(a1 + 576));
  *a2 = 0;
  a2[1] = 0;
  a2[3] = v3;
  return a2;
}
