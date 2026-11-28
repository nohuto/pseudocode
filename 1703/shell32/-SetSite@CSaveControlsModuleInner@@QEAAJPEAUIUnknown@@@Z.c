/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1800E36E4
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x1800E00E0 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800E3740 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  __int64 *v2; // rdi

  v2 = (__int64 *)((char *)this + 192);
  if ( a2 != *((struct IUnknown **)this + 24) )
  {
    SafeRelease<IShellItemArray>(v2);
    if ( a2 )
    {
      *v2 = (__int64)a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CSaveControlsModuleInner::_CreateControls(this);
    }
  }
  return 0LL;
}
