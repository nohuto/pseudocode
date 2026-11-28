/*
 * XREFs of SHCreateItemFromParsingName @ 0x1800FC530
 * Callers:
 *     ?GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z @ 0x180013440 (-GetShortcutForProcess@CAppResolver@@UEAAJKPEAPEAUIShellItem@@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x180048908 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x18007EB74 (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800928FC (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@@Z @ 0x1800DAAF0 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@@Z.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x1801112B8 (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x180111954 (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159BBC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x18017E4DC (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x18024F754 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x18029BAA0 (-Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802C356C (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x1802DB5F4 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1802E0AF8 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetPropertyStoreFromParsingName @ 0x1802E1DC0 (SHGetPropertyStoreFromParsingName.c)
 *     SHSetLocalizedName @ 0x1802E1F10 (SHSetLocalizedName.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802F872C (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x1802F88C4 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x1802F8C30 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180305538 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x18030CC44 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x180333B50 (-GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1803554B4 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x180357280 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1803579A0 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x18036833C (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x1803B3C70 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1803C89A0 (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803CE260 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x1803CEC94 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ.c)
 *     ?Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z @ 0x180417FB0 (-Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804182C0 (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180487078 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x18048790C (-_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyU.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180493428 (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x180498C10 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     GetUrlTargetForItem @ 0x18049F360 (GetUrlTargetForItem.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x1804A6CB4 (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x1804CAFB8 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x1804CB1BC (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804D7FB8 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804D9270 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x180559A48 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x18055A738 (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x18055C470 (-OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FL.c)
 *     ?_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x180566D24 (-_RetrieveShellItemForMenu@StartPinUnpinContextMenu@@AEAAJAEAV-$ComPtr@UIShellItem@@@WRL@Microso.c)
 *     ?_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z @ 0x180568E38 (-_CreateShortcutFromProperties@CAppResolver@@AEAAJPEBG000PEAPEAUIShellItem@@@Z.c)
 *     ?_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z @ 0x1805696C8 (-_WriteShortcut@CAppResolver@@AEAAJPEBG0000PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x18005B920 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x1800FC9A0 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FC9F0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FCAA0 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1801BE5A0 (-AddRef@CEnumCategoryGUID@@UEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam_5 @ 0x1802DF9E4 (BindCtx_CreateWithObjectParam_5.c)
 */

HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  CDummyUnknown *v4; // r15
  __int64 (__fastcall ***v9)(_QWORD, GUID *, char **); // rbx
  int v10; // edi
  _DWORD *v11; // rax
  __int64 (__fastcall *v12)(_QWORD, GUID *, char **); // rax
  int v13; // eax
  void (__fastcall *v14)(__int64 (__fastcall ***)(_QWORD, GUID *, char **)); // rax
  char *v15; // rbx
  LPBC v16; // rdi
  LPBC v17; // rdi
  char *v18; // rax
  _DWORD *v19; // rbx
  int v20; // eax
  void *v21; // rsi
  __int64 v22; // rdx
  __int64 v23; // rcx
  CParseAndCreateItem *v24; // rbx
  __int64 v25; // rdi
  LPBC v26; // r9
  CParseAndCreateItem *v27; // rcx
  int v28; // edi
  __int64 (__fastcall *v29)(LPWSTR, GUID *, CParseAndCreateItem **); // rax
  int v30; // eax
  void (*v31)(void); // rax
  __int64 (__fastcall *v32)(CParseAndCreateItem *__hidden, const struct _GUID *, void **); // rax
  int v33; // eax
  void (*v34)(void); // rax
  LPVOID v35; // rbx
  void (*v36)(void); // rax
  char *v38; // rax
  int v39; // eax
  CParseAndCreateItem *v40; // [rsp+40h] [rbp-39h] BYREF
  LPBC ppbc; // [rsp+48h] [rbp-31h] BYREF
  __int64 v42; // [rsp+50h] [rbp-29h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-21h] BYREF
  char *v44; // [rsp+60h] [rbp-19h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-11h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-9h] BYREF
  HWND phwnd; // [rsp+78h] [rbp-1h] BYREF

  v4 = 0LL;
  *ppv = 0LL;
  v44 = 0LL;
  v9 = 0LL;
  v10 = -2147024882;
  v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v11 )
  {
    v11[2] = 0;
    *(_QWORD *)v11 = &CParseAndCreateItem::`vftable';
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, char **))v11;
    *((_QWORD *)v11 + 2) = 0LL;
    CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)v11);
    v10 = 0;
  }
  if ( v10 >= 0 )
  {
    v12 = **v9;
    v13 = (char *)v12 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface
        ? CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
            v9,
            &GUID_67efed0e_e827_4408_b493_78f3982b685c,
            &v44)
        : v12(v9, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v44);
    v10 = v13;
    v14 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, char **)))(*v9)[2];
    if ( (char *)v14 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v9);
    else
      v14(v9);
    if ( v10 >= 0 )
    {
      v15 = v44;
      ppbc = pbc;
      if ( pbc )
      {
        ((void (__fastcall *)(IBindCtx *))pbc->lpVtbl->AddRef)(pbc);
      }
      else
      {
        v10 = CreateBindCtx(0, &ppbc);
        if ( v10 < 0 )
        {
LABEL_16:
          if ( v10 >= 0 )
          {
            if ( !pbc )
            {
              v17 = ppbc;
              v18 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
              v19 = v18;
              if ( v18 )
              {
                *((_DWORD *)v18 + 6) = 1;
                *(_QWORD *)v18 = &CDummyUnknown::`vftable'{for `IOleWindow'};
                *((_QWORD *)v18 + 4) = 0LL;
                *((_QWORD *)v18 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
                *((_QWORD *)v18 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
                *((_DWORD *)v18 + 14) = 0;
                *(GUID *)(v18 + 40) = GUID_NULL;
                v20 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, char *))v17->lpVtbl->RegisterObjectParam)(
                        v17,
                        L"Parse Translate Aliases",
                        v18);
                --v19[6];
                v10 = v20;
                if ( (int)v19[6] <= 0 )
                  CZeroInitNew::operator delete(v19);
              }
              else
              {
                v10 = -2147024882;
              }
            }
            if ( v10 >= 0 )
            {
              v21 = ppbc;
              pv = 0LL;
              v10 = SHStrDupW(pszPath, &ppwsz);
              if ( v10 >= 0 )
              {
                v42 = 0LL;
                v10 = STORAGE_SHGetDesktopFolderWorker(&v42);
                if ( v10 >= 0 )
                {
                  v24 = 0LL;
                  v40 = 0LL;
                  if ( !v21 )
                  {
                    v39 = BindCtx_CreateWithObjectParam_5(v23, v22, &v40);
                    v24 = v40;
                    v10 = v39;
                    v21 = v40;
                  }
                  if ( v10 >= 0 )
                  {
                    v25 = v42;
                    LODWORD(v40) = 0;
                    phwnd = 0LL;
                    if ( v21
                      && (*(int (__fastcall **)(void *, const wchar_t *, IUnknown **))(*(_QWORD *)v21 + 80LL))(
                           v21,
                           L"UI During Binding",
                           &punk) >= 0 )
                    {
                      IUnknown_GetWindow(punk, &phwnd);
                      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
                    }
                    v10 = (*(__int64 (__fastcall **)(__int64, HWND, void *, LPWSTR, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)v25 + 24LL))(
                            v25,
                            phwnd,
                            v21,
                            ppwsz,
                            0LL,
                            &pv,
                            0LL);
                  }
                  if ( v24 )
                    (*(void (__fastcall **)(CParseAndCreateItem *))(*(_QWORD *)v24 + 16LL))(v24);
                }
                CoTaskMemFree(ppwsz);
                if ( v42 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
              }
              if ( v10 >= 0 )
              {
                v26 = ppbc;
                v27 = 0LL;
                *ppv = 0LL;
                v28 = -2147467262;
                v40 = 0LL;
                if ( v26 )
                {
                  if ( ((int (__fastcall *)(LPBC, const unsigned __int16 *, LPWSTR *))v26->lpVtbl->GetObjectParam)(
                         v26,
                         L"ParseAndCreateItem",
                         &ppwsz) < 0 )
                  {
                    v27 = v40;
                  }
                  else
                  {
                    v29 = **(__int64 (__fastcall ***)(LPWSTR, GUID *, CParseAndCreateItem **))ppwsz;
                    if ( (char *)v29 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface )
                      v30 = CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::QueryInterface(
                              ppwsz,
                              &GUID_67efed0e_e827_4408_b493_78f3982b685c,
                              &v40);
                    else
                      v30 = v29(ppwsz, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v40);
                    v28 = v30;
                    v31 = *(void (**)(void))(*(_QWORD *)ppwsz + 16LL);
                    if ( (char *)v31 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(ppwsz);
                    else
                      v31();
                    v27 = v40;
                  }
                }
                if ( v28 < 0 )
                  goto LABEL_74;
                v32 = *(__int64 (__fastcall **)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v27 + 32LL);
                v33 = v32 == CParseAndCreateItem::GetItem
                    ? CParseAndCreateItem::GetItem(v27, riid, ppv)
                    : v32(v27, riid, ppv);
                v10 = v33;
                v34 = *(void (**)(void))(*(_QWORD *)v40 + 16LL);
                if ( (char *)v34 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                  CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v40);
                else
                  v34();
                if ( v10 < 0 )
                {
LABEL_74:
                  v35 = pv;
                  *ppv = 0LL;
                  v10 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v42);
                  if ( v10 >= 0 )
                  {
                    v10 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v42 + 32LL))(v42, v35);
                    if ( v10 >= 0 )
                      v10 = (**(__int64 (__fastcall ***)(__int64, const IID *const, void **))v42)(v42, riid, ppv);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                  }
                }
                CoTaskMemFree(pv);
              }
            }
            ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
          }
          v36 = *(void (**)(void))(*(_QWORD *)v44 + 16LL);
          if ( (char *)v36 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
            CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v44);
          else
            v36();
          return v10;
        }
      }
      v16 = ppbc;
      if ( !v15 )
      {
        v38 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v15 = v38;
        if ( !v38 )
        {
          v10 = -2147024882;
LABEL_14:
          if ( v10 < 0 )
            SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
          goto LABEL_16;
        }
        *((_QWORD *)v38 + 4) = 0LL;
        *(_QWORD *)v38 = &CDummyUnknown::`vftable'{for `IOleWindow'};
        *((_QWORD *)v38 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
        *((_QWORD *)v38 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
        *((_DWORD *)v38 + 6) = 1;
        *((_DWORD *)v38 + 14) = 0;
        v4 = (CDummyUnknown *)v38;
        *(GUID *)(v38 + 40) = GUID_NULL;
      }
      v10 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, char *))v16->lpVtbl->RegisterObjectParam)(
              v16,
              L"ParseAndCreateItem",
              v15);
      if ( v4 )
        CDummyUnknown::Release(v4);
      goto LABEL_14;
    }
  }
  return v10;
}
