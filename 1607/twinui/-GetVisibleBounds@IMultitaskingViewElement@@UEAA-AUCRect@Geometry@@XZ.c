/*
 * XREFs of ?GetVisibleBounds@IMultitaskingViewElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1801446F0
 * Callers:
 *     ?ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z @ 0x180142780 (-ScrollIntoView@CScrollViewer@@UEAAXPEAUIMultitaskingViewElement@@@Z.c)
 * Callees:
 *     ?GetPosition@CMultitaskingViewElementBase@@UEAA?AUCRect@Geometry@@XZ @ 0x1800A2630 (-GetPosition@CMultitaskingViewElementBase@@UEAA-AUCRect@Geometry@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_OWORD *__fastcall IMultitaskingViewElement::GetVisibleBounds(__int64 a1, _OWORD *a2)
{
  void (*v3)(void); // rax

  v3 = *(void (**)(void))(*(_QWORD *)a1 + 88LL);
  if ( (char *)v3 == (char *)CMultitaskingViewElementBase::GetPosition )
    CMultitaskingViewElementBase::GetPosition(a1, a2);
  else
    v3();
  return a2;
}
