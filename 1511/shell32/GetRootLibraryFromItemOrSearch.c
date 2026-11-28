/*
 * XREFs of GetRootLibraryFromItemOrSearch @ 0x18050E6F8
 * Callers:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x1802ACC98 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x1802CFED8 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18050F76C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetRootLibraryFromItem @ 0x1801508CC (GetRootLibraryFromItem.c)
 *     GetScopeFromSearch @ 0x180500458 (GetScopeFromSearch.c)
 */

__int64 __fastcall GetRootLibraryFromItemOrSearch(IUnknown *a1, IUnknown **a2)
{
  int RootLibraryFromItem; // esi
  IUnknown *v6; // [rsp+40h] [rbp+18h] BYREF

  RootLibraryFromItem = GetRootLibraryFromItem(a1, a2);
  if ( RootLibraryFromItem < 0 )
  {
    RootLibraryFromItem = GetScopeFromSearch((__int64)a1, &v6);
    if ( RootLibraryFromItem >= 0 )
    {
      RootLibraryFromItem = GetRootLibraryFromItem(v6, a2);
      ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)RootLibraryFromItem;
}
