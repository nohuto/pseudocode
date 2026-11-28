/*
 * XREFs of ?_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVCCacheRoot@@PEBVCCacheDir@@@Z @ 0x1800E0634
 * Callers:
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 * Callees:
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 */

const struct CCacheShortcut *__fastcall CAppResolverCacheBuilder::_NextFromCacheInDir(
        CAppResolverCacheBuilder *this,
        struct CCacheInstance *a2,
        const struct CCacheRoot *a3,
        const struct CCacheDir *a4)
{
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdi
  const ITEMIDLIST *v10; // r8
  __int64 v11; // rax
  const ITEMIDLIST *v12; // rcx

  v4 = 0LL;
  if ( a4 )
  {
    v6 = *((int *)this + 14);
    if ( (int)v6 < *((_DWORD *)a3 + 4) )
    {
      v7 = *((_QWORD *)a2 + 2);
      if ( (int)v6 >= 0 )
      {
        v8 = *((_DWORD *)a3 + 3) == -1 ? 0LL : v7 + *((unsigned int *)a3 + 3);
        if ( *(_DWORD *)(v8 + 4 * v6) != -1 )
        {
          v9 = v7 + *(unsigned int *)(v8 + 4 * v6);
          if ( v9 )
          {
            if ( *((_DWORD *)a4 + 2) == -1 )
              v10 = 0LL;
            else
              v10 = (const ITEMIDLIST *)(v7 + *((unsigned int *)a4 + 2));
            if ( *(_DWORD *)(v9 + 8) == -1 )
              v11 = 0LL;
            else
              v11 = v7 + *(unsigned int *)(v9 + 8);
            if ( *(_DWORD *)(v11 + 8) == -1 )
              v12 = 0LL;
            else
              v12 = (const ITEMIDLIST *)(v7 + *(unsigned int *)(v11 + 8));
            if ( ILIsEqual(v12, v10) )
            {
              ++*((_DWORD *)this + 14);
              return (const struct CCacheShortcut *)v9;
            }
          }
        }
      }
    }
  }
  return (const struct CCacheShortcut *)v4;
}
