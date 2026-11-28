/*
 * XREFs of ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x180143E40
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A2480 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x180143880 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 * Callees:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800A2480 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 *     ?Reset@GridLayout@@QEAAXXZ @ 0x180141C28 (-Reset@GridLayout@@QEAAXXZ.c)
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1801437C0 (-EndUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     ?BeginUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x180143A30 (-BeginUpdates@CSwitchItemGrid@@UEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::RemoveAllDescendants(CSwitchItemGrid *this)
{
  CSwitchItemGrid *v1; // rbx
  void (__fastcall *v3)(CSwitchItemGrid *); // rax
  CSwitchItemGrid *v4; // rcx
  void (__fastcall *v5)(CSwitchItemGrid *); // rax

  v1 = (CSwitchItemGrid *)((char *)this + 200);
  v3 = *(void (__fastcall **)(CSwitchItemGrid *))(*((_QWORD *)this + 25) + 56LL);
  v4 = (CSwitchItemGrid *)((char *)this + 200);
  if ( v3 == CSwitchItemGrid::BeginUpdates )
    CSwitchItemGrid::BeginUpdates(v4);
  else
    v3(v4);
  GridLayout::Reset((CSwitchItemGrid *)((char *)this + 760));
  CMultitaskingViewElementBase::RemoveAllDescendants(this);
  v5 = *(void (__fastcall **)(CSwitchItemGrid *))(*(_QWORD *)v1 + 64LL);
  if ( v5 == CSwitchItemGrid::EndUpdates )
    CSwitchItemGrid::EndUpdates(v1);
  else
    v5(v1);
}
