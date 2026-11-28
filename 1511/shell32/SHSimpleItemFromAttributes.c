/*
 * XREFs of SHSimpleItemFromAttributes @ 0x180025E60
 * Callers:
 *     ?_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z @ 0x180025C98 (-_ExtactIconFromImage@@YAJ_NPEBGHPEAPEAUHICON__@@@Z.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800338BC (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z @ 0x18003974C (-_CreateFactory@CPCSettingsFolder@@AEAAJPEAPEAUISearchFolderItemFactory@@@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F6650 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F68B0 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?IsNoOpenWith@@YAHPEBG@Z @ 0x1802292C4 (-IsNoOpenWith@@YAHPEBG@Z.c)
 *     GetSqmableFileName @ 0x180256630 (GetSqmableFileName.c)
 *     ?BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z @ 0x1802EBAB0 (-BindToHandlerWithExtensionAndStream@@YAJPEBGPEAUIStream@@PEAUIBindCtx@@AEBU_GUID@@3PEAPEAX@Z.c)
 *     ?Init@CAppInfo@@QEAAHXZ @ 0x1803BD23C (-Init@CAppInfo@@QEAAHXZ.c)
 *     ?GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F5BEC (-GetSyncRootShellItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18047C1E0 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall SHSimpleItemFromAttributes(PCWSTR pszPath, DWORD a2, const IID *a3, void **a4)
{
  HRESULT v8; // esi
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
