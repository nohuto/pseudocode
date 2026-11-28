/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180130E90
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x180130C50 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180130F9C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetSite(CAppControlsModuleInner *this, struct IUnknown *a2)
{
  CPropertyValue **v2; // rdi

  v2 = (CPropertyValue **)((char *)this + 200);
  if ( a2 != *((struct IUnknown **)this + 25) )
  {
    SafeRelease<IUnknown>(v2);
    if ( a2 )
    {
      *v2 = (CPropertyValue *)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CAppControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
