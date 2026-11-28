/*
 * XREFs of ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180032100
 * Callers:
 *     ?_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheEntry@@@Z @ 0x1800314B8 (-_GetCacheEntry@CSyncIntegrationManager@@AEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUISyncStatusCacheE.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsItem(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // rsi
  int v4; // ebx
  struct IShellFolder *v5; // rcx
  struct IShellFolder *v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 5);
  v7 = 0LL;
  v4 = STORAGE_SHGetDesktopFolderWorker(&v7);
  if ( v4 >= 0 )
    v4 = SHCompareIDs(v7, 0x10000000LL, a2, v2, 0LL);
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    ((void (__fastcall *)(struct IShellFolder *))v5->lpVtbl->Release)(v5);
  }
  return v4 == 0;
}
