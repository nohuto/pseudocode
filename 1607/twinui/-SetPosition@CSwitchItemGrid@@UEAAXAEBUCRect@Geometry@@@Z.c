/*
 * XREFs of ?SetPosition@CSwitchItemGrid@@UEAAXAEBUCRect@Geometry@@@Z @ 0x180143B80
 * Callers:
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x180141E40 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::SetPosition(struct tagPOINT *this, const struct Geometry::CRect *a2)
{
  void (__fastcall *v2)(struct tagPOINT *, int *, unsigned int, __int64); // rax

  v2 = *(void (__fastcall **)(struct tagPOINT *, int *, unsigned int, __int64))(*(_QWORD *)this + 512LL);
  if ( v2 == CSwitchItemGrid::SetPosition )
    CSwitchItemGrid::SetPosition(this, (int *)a2, 0, 0LL);
  else
    v2(this, (int *)a2, 0, 0LL);
}
