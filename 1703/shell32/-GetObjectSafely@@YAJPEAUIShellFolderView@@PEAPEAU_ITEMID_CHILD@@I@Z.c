/*
 * XREFs of ?GetObjectSafely@@YAJPEAUIShellFolderView@@PEAPEAU_ITEMID_CHILD@@I@Z @ 0x18048683C
 * Callers:
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18048D9E0 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180056730 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetObjectSafely(struct IShellFolderView *a1, struct _ITEMID_CHILD **a2)
{
  int v3; // r11d

  v3 = ((__int64 (__fastcall *)(struct IShellFolderView *))a1->lpVtbl->SetObjectCount)(a1);
  if ( v3 >= 0 && (unsigned int)ILGetSizeAndDepth(*a2, 0LL) )
    return 0;
  return (unsigned int)v3;
}
