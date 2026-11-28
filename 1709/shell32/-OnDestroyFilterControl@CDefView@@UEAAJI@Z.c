/*
 * XREFs of ?OnDestroyFilterControl@CDefView@@UEAAJI@Z @ 0x1801C6080
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800249FC (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?OnCancelAsyncFilters@CDefView@@UEAAJI@Z @ 0x1801C5D80 (-OnCancelAsyncFilters@CDefView@@UEAAJI@Z.c)
 */

__int64 __fastcall CDefView::OnDestroyFilterControl(IUnknown **this)
{
  IUnknown *v2; // rcx
  IUnknown *v3; // rcx

  CDefView::OnCancelAsyncFilters((CDefView *)this);
  v2 = this[96];
  if ( v2 )
  {
    IUnknown_SetSite(v2, 0LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 96);
  }
  v3 = this[85];
  this[85] = 0LL;
  if ( v3 )
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  return 0LL;
}
