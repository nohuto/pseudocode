/*
 * XREFs of ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180008A58 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x1800D3FD8 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1801A78D4 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x180232190 (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x1802C079C (-BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z.c)
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x180339780 (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180388588 (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180388720 (-GetThumbnailProvider@CStorageProviderInfo@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18040A420 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     ?GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z @ 0x180436650 (-GetItemTypeTextForNewFile@@YAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     SHCreateItemFromParsingName @ 0x1800641D0 (SHCreateItemFromParsingName.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180097224 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHSimpleItemFromAttributes(PCWSTR pszPath, DWORD a2, const struct _GUID *a3, void **a4)
{
  int v8; // ebx
  IBindCtx *pbc; // [rsp+20h] [rbp-298h] BYREF
  struct _WIN32_FIND_DATAW v11; // [rsp+30h] [rbp-288h] BYREF

  *a4 = 0LL;
  memset_0(&v11, 0, sizeof(v11));
  v11.dwFileAttributes = a2;
  v8 = _CreateFileSysBindCtx(0LL, &v11, &pbc);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromParsingName(pszPath, pbc, a3, a4);
    ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->Release)(pbc);
  }
  return (unsigned int)v8;
}
