/*
 * XREFs of GetRootLibraryFromItemOrSearch @ 0x1804F6C3C
 * Callers:
 *     ?IsInLibrary@@YAHPEAUIShellItem@@@Z @ 0x18015D9C0 (-IsInLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802E6B0C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ @ 0x18031BCC4 (-_EnsureTopViewInfo@CTopViewCommand@@AEAAJXZ.c)
 * Callees:
 *     GetRootLibraryFromItem @ 0x1801260BC (GetRootLibraryFromItem.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180280E74 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 */

__int64 __fastcall GetRootLibraryFromItemOrSearch(IUnknown *a1, IUnknown **a2)
{
  int RootLibraryFromItem; // ebx
  struct IShellItem *v6; // [rsp+40h] [rbp+18h] BYREF

  RootLibraryFromItem = GetRootLibraryFromItem(a1, a2);
  if ( RootLibraryFromItem < 0 )
  {
    RootLibraryFromItem = GetScopeFromSearch((struct IShellItem *)a1, &v6);
    if ( RootLibraryFromItem >= 0 )
    {
      RootLibraryFromItem = GetRootLibraryFromItem((IUnknown *)v6, a2);
      ((void (__fastcall *)(struct IShellItem *))v6->lpVtbl->Release)(v6);
    }
  }
  return (unsigned int)RootLibraryFromItem;
}
