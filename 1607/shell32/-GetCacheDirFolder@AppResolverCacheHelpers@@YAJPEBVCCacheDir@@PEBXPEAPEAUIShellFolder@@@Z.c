/*
 * XREFs of ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180108618
 * Callers:
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x1800DFCA0 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 *     ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x1800DFF98 (-_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAV.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180107C10 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 *     ?_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBVCCacheShortcut@@@Z @ 0x180182DDC (-_TransferShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEAVCCacheInstance@@PEAU-$OFFSET@VCCach.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AppResolverCacheHelpers::GetCacheDirFolder(
        AppResolverCacheHelpers *this,
        const struct CCacheDir *a2,
        _QWORD *a3,
        struct IShellFolder **a4)
{
  _WORD *v5; // rdi
  int v6; // ebx
  __int64 v7; // rax
  int v8; // eax
  __int64 *v10; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 2) == -1 || (v5 = (_WORD *)((char *)a2 + *((unsigned int *)this + 2))) == 0LL )
  {
    return (unsigned int)STORAGE_SHGetDesktopFolderWorker(a3);
  }
  else
  {
    *a3 = 0LL;
    v6 = STORAGE_SHGetDesktopFolderWorker(&v10);
    if ( v6 >= 0 )
    {
      v7 = *v10;
      if ( *v5 )
        v8 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, _QWORD *))(v7 + 40))(
               v10,
               v5,
               0LL,
               &GUID_000214e6_0000_0000_c000_000000000046,
               a3);
      else
        v8 = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))v7)(
               v10,
               &GUID_000214e6_0000_0000_c000_000000000046,
               a3);
      v6 = v8;
      if ( v8 >= 0 && !*a3 )
        v6 = -2147467259;
      (*(void (__fastcall **)(__int64 *))(*v10 + 16))(v10);
    }
  }
  return (unsigned int)v6;
}
