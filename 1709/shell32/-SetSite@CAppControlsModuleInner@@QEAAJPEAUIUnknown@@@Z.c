/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1800F7DA4
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x1800DBB80 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x18009BECC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800F7B20 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetSite(IUnknown **this, struct IUnknown *a2)
{
  ElementWrapper **v2; // rdi

  v2 = (ElementWrapper **)(this + 25);
  if ( a2 != this[25] )
  {
    SafeRelease<IUnknown>(v2);
    if ( a2 )
    {
      *v2 = (ElementWrapper *)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CAppControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
