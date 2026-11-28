/*
 * XREFs of ?GetVisibleBounds@CVirtualDesktopItemElement@@UEAA?AUCRect@Geometry@@XZ @ 0x1800248E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

tagRECT *__fastcall CVirtualDesktopItemElement::GetVisibleBounds(int *a1, tagRECT *a2)
{
  (*(void (__fastcall **)(int *))(*(_QWORD *)a1 + 88LL))(a1);
  InflateRect(a2, a1[95], 0);
  return a2;
}
