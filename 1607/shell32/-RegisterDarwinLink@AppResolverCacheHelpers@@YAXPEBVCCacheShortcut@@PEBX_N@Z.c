/*
 * XREFs of ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x180142F18
 * Callers:
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x1800F9134 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180182DDC (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 * Callees:
 *     SHRegisterDarwinLink @ 0x180073E60 (SHRegisterDarwinLink.c)
 *     ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x180088390 (-CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@.c)
 */

void __fastcall AppResolverCacheHelpers::RegisterDarwinLink(
        AppResolverCacheHelpers *this,
        const struct CCacheShortcut *a2,
        const void *a3)
{
  const WCHAR *v3; // rdi
  int v4; // ebx
  struct _ITEMIDLIST_ABSOLUTE *FullIDList; // rax

  if ( *((_DWORD *)this + 10) != -1 && (const struct CCacheShortcut *)((char *)a2 + *((unsigned int *)this + 10)) )
  {
    if ( *((_DWORD *)this + 10) == -1 )
      v3 = 0LL;
    else
      v3 = (const WCHAR *)((char *)a2 + *((unsigned int *)this + 10));
    v4 = (unsigned __int8)a3;
    FullIDList = AppResolverCacheHelpers::CreateFullIDList(this, a2, a3);
    SHRegisterDarwinLink(FullIDList, v3, v4);
  }
}
