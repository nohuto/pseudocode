/*
 * XREFs of ?GetCoordinateMapping@CScrollViewer@@UEAA?AVElementMapping@@XZ @ 0x180142980
 * Callers:
 *     ?MapElementRectToAncestor@ElementHelpers@@YA?AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U23@@Z @ 0x180034CA4 (-MapElementRectToAncestor@ElementHelpers@@YA-AUCRect@Geometry@@PEAUIMultitaskingViewElement@@0U2.c)
 *     ?get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z @ 0x1800A31D0 (-get_BoundingRectangle@AccessibleElementBase@@UEAAJPEAUUiaRect@@@Z.c)
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180142780 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?IsHorizontal@CScrollViewer@@UEAA_NXZ @ 0x180142C00 (-IsHorizontal@CScrollViewer@@UEAA_NXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall CScrollViewer::GetCoordinateMapping(_DWORD *a1, _QWORD *a2)
{
  CScrollViewer *v4; // rcx
  __int64 (*v5)(void); // rax
  char IsHorizontal; // al
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp+8h]

  v4 = (CScrollViewer *)(a1 + 50);
  v5 = *(__int64 (**)(void))(*(_QWORD *)v4 + 96LL);
  if ( (char *)v5 == (char *)CScrollViewer::IsHorizontal )
    IsHorizontal = CScrollViewer::IsHorizontal(v4);
  else
    IsHorizontal = v5();
  if ( IsHorizontal )
  {
    LODWORD(v9) = -(a1[12] + a1[62]);
    v7 = a1[13];
  }
  else
  {
    LODWORD(v9) = -a1[12];
    v7 = a1[13] + a1[62];
  }
  HIDWORD(v9) = -v7;
  *a2 = v9;
  return a2;
}
