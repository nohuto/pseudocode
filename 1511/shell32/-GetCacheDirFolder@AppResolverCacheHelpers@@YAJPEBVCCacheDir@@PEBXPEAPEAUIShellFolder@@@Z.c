/*
 * XREFs of ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x1801116B8
 * Callers:
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18010D030 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180110E80 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180157EC4 (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 * Callees:
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 */

HRESULT __fastcall AppResolverCacheHelpers::GetCacheDirFolder(
        AppResolverCacheHelpers *this,
        const struct CCacheDir *a2,
        void **ppv,
        struct IShellFolder **a4)
{
  const ITEMIDLIST *v4; // rdx

  if ( *((_DWORD *)this + 2) == -1 )
    return STORAGE_SHGetDesktopFolderWorker(ppv);
  v4 = (const ITEMIDLIST *)((char *)a2 + *((unsigned int *)this + 2));
  if ( !v4 )
    return STORAGE_SHGetDesktopFolderWorker(ppv);
  else
    return SHBindToObject(0LL, v4, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, ppv);
}
