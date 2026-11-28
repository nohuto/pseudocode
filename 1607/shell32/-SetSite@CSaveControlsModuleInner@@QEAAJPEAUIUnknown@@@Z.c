/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18012EDCC
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x180131580 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1801202EC (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18012EE30 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  CPropertyValue **v2; // rdi

  v2 = (CPropertyValue **)((char *)this + 192);
  if ( a2 != *((struct IUnknown **)this + 24) )
  {
    SafeRelease<IUnknown>(v2);
    if ( a2 )
    {
      *v2 = (CPropertyValue *)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CSaveControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
