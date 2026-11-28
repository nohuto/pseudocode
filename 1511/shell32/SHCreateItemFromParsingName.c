/*
 * XREFs of SHCreateItemFromParsingName @ 0x1801060A0
 * Callers:
 *     ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180007C80 (-GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z.c)
 *     SHSimpleItemFromAttributes @ 0x180025E60 (SHSimpleItemFromAttributes.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1800A19DC (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x1800A2254 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x1800B1B80 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x1800B95AC (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800DAD80 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x18010E310 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x1802415F0 (-Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x180264290 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18027C0F0 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180281310 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetPropertyStoreFromParsingName @ 0x1802828F0 (SHGetPropertyStoreFromParsingName.c)
 *     SHSetLocalizedName @ 0x180282B90 (SHSetLocalizedName.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180291ECC (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180292098 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180292454 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802A3824 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B785C (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x1802C2098 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x1802DDD60 (-GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802E1D90 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x1802E2C28 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802EA968 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x1802EBD60 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1802EC450 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1803B0F9C (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1803EF7A4 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z @ 0x1803F43F0 (-Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F4694 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180465F98 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x180466910 (-_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyU.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18047C1E0 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180480690 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     GetUrlTargetForItem @ 0x180496310 (GetUrlTargetForItem.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A2964 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1804BFAFC (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804C70CC (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1804C72DC (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804D2650 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804D4F98 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18050E400 (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     MapLocalToNetworkItem @ 0x1805150DC (MapLocalToNetworkItem.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x18058181C (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x18058262C (-s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUT.c)
 *     ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x180584AD0 (-OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FL.c)
 *     ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180595098 (-_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z.c)
 *     ?_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z @ 0x180595CC8 (-_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z.c)
 *     ?QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597670 (-QueryContextMenu@CPinToStartScreen@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180598F3C (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x1800C23C0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x1801065A0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180106600 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801066D0 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  __int64 (__fastcall ***v6)(_QWORD, GUID *, CDummyUnknown **); // r14
  int v8; // esi
  _DWORD *v9; // rax
  _DWORD *v10; // rdi
  __int64 (__fastcall *v11)(_QWORD, GUID *, CDummyUnknown **); // rbx
  int v12; // eax
  void (__fastcall *v13)(__int64 (__fastcall ***)(_QWORD, GUID *, CDummyUnknown **)); // rbx
  CDummyUnknown *v14; // r14
  LPBC v15; // rsi
  CDummyUnknown *v16; // rdi
  LPBC v17; // rsi
  char *v18; // rax
  _DWORD *v19; // rdi
  int v20; // eax
  void *v21; // r14
  CParseAndCreateItem *v22; // rbx
  __int64 v23; // r15
  CParseAndCreateItem *v24; // rbx
  __int64 (__fastcall *v25)(LPWSTR, GUID *, CParseAndCreateItem **); // rdi
  int v26; // eax
  void (__fastcall *v27)(LPWSTR); // rdi
  int (*v28)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // rdi
  struct _GUID *v29; // r15
  int Item; // eax
  void (__fastcall *v31)(CParseAndCreateItem *); // rdi
  LPVOID v32; // r14
  void (__fastcall *v33)(CDummyUnknown *); // rdi
  char *v35; // rax
  int v36; // eax
  IUnknown *punk; // [rsp+40h] [rbp-39h] BYREF
  HWND phwnd; // [rsp+48h] [rbp-31h] BYREF
  CParseAndCreateItem *v39; // [rsp+50h] [rbp-29h] BYREF
  struct _GUID *v40; // [rsp+58h] [rbp-21h] BYREF
  LPBC ppbc; // [rsp+60h] [rbp-19h] BYREF
  LPWSTR ppwsz; // [rsp+68h] [rbp-11h] BYREF
  CDummyUnknown *v43; // [rsp+70h] [rbp-9h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-1h] BYREF
  __int64 v45; // [rsp+80h] [rbp+7h] BYREF

  *ppv = 0LL;
  v43 = 0LL;
  v40 = (struct _GUID *)riid;
  v6 = 0LL;
  v8 = -2147024882;
  v9 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    v9[2] = 0;
    *((_QWORD *)v9 + 2) = 0LL;
    *(_QWORD *)v9 = &CParseAndCreateItem::`vftable';
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, GUID *, CDummyUnknown **))v10;
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v10 + 8LL))(v10);
    v8 = 0;
  }
  if ( v8 >= 0 )
  {
    v11 = **v6;
    v12 = (char *)v11 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface
        ? CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
            v6,
            &GUID_67efed0e_e827_4408_b493_78f3982b685c,
            &v43)
        : v11(v6, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v43);
    v8 = v12;
    v13 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, CDummyUnknown **)))(*v6)[2];
    if ( (char *)v13 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v6);
    else
      v13(v6);
    if ( v8 >= 0 )
    {
      v14 = v43;
      ppbc = pbc;
      if ( pbc )
      {
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->AddRef)(pbc);
      }
      else
      {
        v8 = CreateBindCtx(0, &ppbc);
        if ( v8 < 0 )
        {
LABEL_17:
          if ( v8 >= 0 )
          {
            if ( !pbc )
            {
              v17 = ppbc;
              v18 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
              v19 = v18;
              if ( v18 )
              {
                *((_QWORD *)v18 + 4) = 0LL;
                *(_QWORD *)v18 = &CDummyUnknown::`vftable'{for `IOleWindow'};
                *((_QWORD *)v18 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
                *((_QWORD *)v18 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
                *((_DWORD *)v18 + 6) = 1;
                *((_DWORD *)v18 + 14) = 0;
                *(GUID *)(v18 + 40) = GUID_NULL;
              }
              else
              {
                v19 = 0LL;
              }
              if ( v19 )
              {
                v20 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, _DWORD *))v17->lpVtbl->RegisterObjectParam)(
                        v17,
                        L"Parse Translate Aliases",
                        v19);
                --v19[6];
                v8 = v20;
                if ( (int)v19[6] <= 0 )
                  CZeroInitNew::operator delete(v19);
              }
              else
              {
                v8 = -2147024882;
              }
            }
            if ( v8 >= 0 )
            {
              v21 = ppbc;
              pv = 0LL;
              v8 = SHStrDupW(pszPath, &ppwsz);
              if ( v8 >= 0 )
              {
                v45 = 0LL;
                v8 = STORAGE_SHGetDesktopFolderWorker(&v45);
                if ( v8 >= 0 )
                {
                  v22 = 0LL;
                  v39 = 0LL;
                  if ( !v21 )
                  {
                    v36 = BindCtx_CreateWithObjectParam(L"Parse Translate Aliases", 0LL, (LPBC *)&v39);
                    v22 = v39;
                    v8 = v36;
                    v21 = v39;
                  }
                  if ( v8 >= 0 )
                  {
                    LODWORD(v39) = 0;
                    phwnd = 0LL;
                    v23 = v45;
                    if ( v21
                      && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v21 + 80LL))(
                           v21,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    v8 = (*(__int64 (__fastcall **)(__int64, HWND, void *, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v23 + 24LL))(
                           v23,
                           phwnd,
                           v21,
                           ppwsz,
                           0LL,
                           &pv,
                           0LL);
                  }
                  if ( v22 )
                    (*(void (__fastcall **)(CParseAndCreateItem *))(*(_QWORD *)v22 + 16LL))(v22);
                }
                CoTaskMemFree(ppwsz);
                if ( v45 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
              }
              if ( v8 >= 0 )
              {
                *ppv = 0LL;
                v24 = 0LL;
                v8 = -2147467262;
                v39 = 0LL;
                if ( ppbc )
                {
                  if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, LPWSTR *))ppbc->lpVtbl->GetObjectParam)(
                         ppbc,
                         L"ParseAndCreateItem",
                         &ppwsz) < 0 )
                  {
                    v24 = v39;
                  }
                  else
                  {
                    v25 = **(__int64 (__fastcall ***)(LPWSTR, GUID *, CParseAndCreateItem **))ppwsz;
                    if ( (char *)v25 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
                      v26 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                              ppwsz,
                              &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                              &v39);
                    else
                      v26 = v25(ppwsz, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v39);
                    v8 = v26;
                    v27 = *(void (__fastcall **)(LPWSTR))(*(_QWORD *)ppwsz + 16LL);
                    if ( (char *)v27 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(ppwsz);
                    else
                      v27(ppwsz);
                    v24 = v39;
                  }
                }
                if ( v8 < 0 )
                {
                  v29 = v40;
                }
                else
                {
                  v28 = *(int (**)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v24 + 32LL);
                  v29 = v40;
                  if ( v28 == CParseAndCreateItem::GetItem )
                    Item = CParseAndCreateItem::GetItem(v24, v40, ppv);
                  else
                    Item = ((__int64 (__fastcall *)(CParseAndCreateItem *, struct _GUID *, void **))v28)(v24, v40, ppv);
                  v8 = Item;
                  v31 = *(void (__fastcall **)(CParseAndCreateItem *))(*(_QWORD *)v39 + 16LL);
                  if ( (char *)v31 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                    CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v39);
                  else
                    v31(v39);
                }
                if ( v8 < 0 )
                {
                  v32 = pv;
                  *ppv = 0LL;
                  v8 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v40);
                  if ( v8 >= 0 )
                  {
                    v8 = (*(__int64 (__fastcall **)(struct _GUID *, LPVOID))(*(_QWORD *)&v40->Data1 + 32LL))(v40, v32);
                    if ( v8 >= 0 )
                      v8 = (**(__int64 (__fastcall ***)(struct _GUID *, struct _GUID *, void **))&v40->Data1)(
                             v40,
                             v29,
                             ppv);
                    (*(void (__fastcall **)(struct _GUID *))(*(_QWORD *)&v40->Data1 + 16LL))(v40);
                  }
                }
                CoTaskMemFree(pv);
              }
            }
            ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
          }
          v33 = *(void (__fastcall **)(CDummyUnknown *))(*(_QWORD *)v43 + 16LL);
          if ( (char *)v33 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
            CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v43);
          else
            v33(v43);
          return v8;
        }
      }
      v15 = ppbc;
      v16 = 0LL;
      if ( !v14 )
      {
        v35 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
        v16 = (CDummyUnknown *)v35;
        if ( v35 )
        {
          *((_QWORD *)v35 + 4) = 0LL;
          *(_QWORD *)v35 = &CDummyUnknown::`vftable'{for `IOleWindow'};
          *((_QWORD *)v35 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
          *((_QWORD *)v35 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
          *((_DWORD *)v35 + 6) = 1;
          *((_DWORD *)v35 + 14) = 0;
          *(GUID *)(v35 + 40) = GUID_NULL;
        }
        else
        {
          v16 = 0LL;
        }
        if ( !v16 )
        {
          v8 = -2147024882;
LABEL_71:
          SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
          goto LABEL_17;
        }
        v14 = v16;
      }
      v8 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, CDummyUnknown *))v15->lpVtbl->RegisterObjectParam)(
             v15,
             L"ParseAndCreateItem",
             v14);
      if ( v16 )
        CDummyUnknown::Release(v16);
      if ( v8 >= 0 )
        goto LABEL_17;
      goto LABEL_71;
    }
  }
  return v8;
}
