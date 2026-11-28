/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18013DF5C
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x18012F1A0 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18013DFC4 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CRecycleBinManager **this, struct IUnknown *a2)
{
  _QWORD *v2; // rbx

  v2 = this + 24;
  if ( a2 != (struct IUnknown *)this[24] )
  {
    SafeRelease<IUnknown>(this + 24);
    if ( a2 )
    {
      *v2 = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CSaveControlsModuleInner::_CreateControls((CSaveControlsModuleInner *)this);
    }
  }
  return 0LL;
}
