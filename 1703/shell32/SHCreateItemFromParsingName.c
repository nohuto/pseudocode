/*
 * XREFs of SHCreateItemFromParsingName @ 0x1800641D0
 * Callers:
 *     ?GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18000218C (-GetUnaliasedItem@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x180018240 (-GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z.c)
 *     ?CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z @ 0x18002BB7C (-CreateItemFromPathFindData@@YAJPEBGPEAPEAUIShellItem2@@@Z.c)
 *     ?IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z @ 0x18004FFA0 (-IsMemberOf@CBaseOverlayHandler@@UEAAJPEBGK@Z.c)
 *     ?_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ @ 0x18008C90C (-_MaybeGetAppLocations@CProperTreeHost@@AEAAJXZ.c)
 *     ?EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ @ 0x18008CF6C (-EnsureHomeAndDestList@CProperTreeHost@@AEAAJXZ.c)
 *     GetPidlsFromTaskbarLayout @ 0x1800C120C (GetPidlsFromTaskbarLayout.c)
 *     ?SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1800D4200 (-SHSimpleItemFromAttributes@@YAJPEBGKAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1801943D8 (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1801D0284 (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z @ 0x1801E35D0 (-Next@CEnumShellItemsFromHDROP@@UEAAJKPEAPEAUIShellItem@@PEAK@Z.c)
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FA740 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHGetPropertyStoreFromParsingName @ 0x1801FBAB0 (SHGetPropertyStoreFromParsingName.c)
 *     SHSetLocalizedName @ 0x1801FBC00 (SHSetLocalizedName.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802135B0 (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18022D5F0 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180248104 (-_OnSetExpandedPath@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180248288 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x1802485DC (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180258CF4 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z @ 0x180260D70 (-_GetOneRecycleItem@@YAJPEAUIRecycle@@PEAPEAUIShellItem@@@Z.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180265AC0 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x180266EC0 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z @ 0x18028FD20 (-GetBitmap@CThumbnail@@UEAAJPEBGKJJ@Z.c)
 *     ?_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z @ 0x1802BE734 (-_PermanentDeleteFileList@CBitBucket@@AEAAXPEAUHWND__@@PEAUIDataObject@@@Z.c)
 *     ?GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z @ 0x1802C0A30 (-GetDownloadDestination@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z @ 0x1802C1120 (-NotifyDownloaded@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAPEAUIShellItem@@@Z.c)
 *     ?_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z @ 0x1802D3A6C (-_CreateScopeItemForLocation@@YAJPEAUIShellItem@@PEAUILocationDescription@@PEAPEAU1@@Z.c)
 *     ?MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z @ 0x18031E860 (-MapLocalToNetworkItem@@YAJPEAUIShellItem@@W4MAPLNITEM@@PEAPEAU1@@Z.c)
 *     ?_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x180335C2C (-_GetShellItem@CTaskbandPin@@IEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18033B6C0 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ @ 0x18033C064 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AEAAJXZ.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180382120 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z @ 0x180386AA0 (-Load@CPropertyThumbnailHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x180386DEC (-_GetThumbnailHandlerAndStreamFromUrl@@YAJPEAUIShellItem@@PEBGPEAPEAUIStream@@AEBU_GUID@@PEAPEAX.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x1803F9D44 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FA59C (-_GetThumbnailFromPath@CFolderThumbnail@@AEAAJPEBGAEAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyU.c)
 *     ?_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180404F5C (-_EnsureItem@CPublishedItem@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18040A420 (-RestoreItem@CRecycleBinBase@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 *     GetUrlTargetForItem @ 0x180410B2C (GetUrlTargetForItem.c)
 *     ?ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z @ 0x18041554C (-ValidateCreateFileFromClip@@YA_JPEAUHWND__@@PEBU_FILEDESCRIPTORW@@HPEBGPEAUYNLIST@@@Z.c)
 *     ?_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z @ 0x18044B3D8 (-_TranscodeFile@CTranscodedImage@@IEAAJPEBG0@Z.c)
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x18044B5D4 (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z.c)
 *     ?_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PEBGPEAHPEAPEAUIShellItem@@@Z @ 0x1804594A4 (-_SaveLocationAsSearchConnector@CExecuteOpenSearchDescription@@AEAAJPEAUILocationDescription@@PE.c)
 *     ?CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18045A740 (-CreateLocationFromURL@COpenSearchLocationCreator@@UEAAJPEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z @ 0x1804C0FA0 (-_GetCandidateFilePosition@CFileSource@@AEAAJPEBGPEAK@Z.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x1804C1C48 (-s_LoadPIDLFromPath@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUT.c)
 *     ?OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z @ 0x1804C3AF0 (-OnSyncStatusChangeByParsingName@CSyncStatusProviderInfo@@UEAAJPEBGW4SYNC_PROVIDER_SYNCSTATUS_FL.c)
 * Callees:
 *     ?Release@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAKXZ @ 0x180064670 (-Release@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePol.c)
 *     ?QueryInterface@?$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLifetimePolicy@@@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800646C0 (-QueryInterface@-$CTRefBase@VCParseAndCreateItem@@UIParseAndCreateItem@@VCTRefBase_DllModuleLife.c)
 *     ?GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180067740 (-GetItem@CParseAndCreateItem@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CDummyUnknown@@UEAAKXZ @ 0x180097CD0 (-Release@CDummyUnknown@@UEAAKXZ.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180097EB8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ @ 0x1800D4B00 (-AddRef@CEnumCategoryGUID@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_4 @ 0x180233B7C (BindCtx_CreateWithObjectParam_4.c)
 */

HRESULT __stdcall SHCreateItemFromParsingName(PCWSTR pszPath, IBindCtx *pbc, const IID *const riid, void **ppv)
{
  CDummyUnknown *v4; // r12
  const struct _GUID *v8; // r15
  __int64 (__fastcall ***v9)(_QWORD, GUID *, CDummyUnknown **); // rbx
  int v10; // edi
  _DWORD *v11; // rax
  __int64 (__fastcall *v12)(_QWORD, GUID *, CDummyUnknown **); // rax
  int v13; // eax
  void (__fastcall *v14)(__int64 (__fastcall ***)(_QWORD, GUID *, CDummyUnknown **)); // rax
  CDummyUnknown *v15; // rbx
  LPBC v16; // r15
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
  LPVOID pv; // [rsp+58h] [rbp-21h] BYREF
  LPWSTR ppwsz; // [rsp+60h] [rbp-19h] BYREF
  CDummyUnknown *v45; // [rsp+68h] [rbp-11h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-9h] BYREF
  HWND phwnd; // [rsp+78h] [rbp-1h] BYREF

  v4 = 0LL;
  pv = (LPVOID)riid;
  *ppv = 0LL;
  v45 = 0LL;
  v8 = riid;
  v9 = 0LL;
  v10 = -2147024882;
  v11 = operator new(0x18uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v11 )
  {
    v11[2] = 0;
    *(_QWORD *)v11 = &CParseAndCreateItem::`vftable';
    v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, CDummyUnknown **))v11;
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
            &v45)
        : v12(v9, &GUID_67efed0e_e827_4408_b493_78f3982b685c, &v45);
    v10 = v13;
    v14 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, CDummyUnknown **)))(*v9)[2];
    if ( (char *)v14 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
      CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v9);
    else
      v14(v9);
    if ( v10 >= 0 )
    {
      v15 = v45;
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
                v20 = ((__int64 (__fastcall *)(LPBC, const wchar_t *, char *))v17->lpVtbl->RegisterObjectParam)(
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
                    v39 = BindCtx_CreateWithObjectParam_4(v23, v22, &v40);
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
                  goto LABEL_80;
                v32 = *(__int64 (__fastcall **)(CParseAndCreateItem *__hidden, const struct _GUID *, void **))(*(_QWORD *)v27 + 32LL);
                v33 = v32 == CParseAndCreateItem::GetItem
                    ? CParseAndCreateItem::GetItem(v27, v8, ppv)
                    : v32(v27, v8, ppv);
                v10 = v33;
                v34 = *(void (**)(void))(*(_QWORD *)v40 + 16LL);
                if ( (char *)v34 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
                  CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v40);
                else
                  v34();
                if ( v10 < 0 )
                {
LABEL_80:
                  v35 = pv;
                  *ppv = 0LL;
                  v10 = CShellItem_CreateInstance(0LL, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v42);
                  if ( v10 >= 0 )
                  {
                    v10 = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v42 + 32LL))(v42, v35);
                    if ( v10 >= 0 )
                      v10 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v42)(v42, v8, ppv);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                  }
                }
                CoTaskMemFree(pv);
              }
            }
            ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
          }
          v36 = *(void (**)(void))(*(_QWORD *)v45 + 16LL);
          if ( (char *)v36 == (char *)CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release )
            CTRefBase<CParseAndCreateItem,IParseAndCreateItem,CTRefBase_DllModuleLifetimePolicy>::Release(v45);
          else
            v36();
          return v10;
        }
      }
      v16 = ppbc;
      if ( !v15 )
      {
        v38 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&TLV::nothrow);
        v4 = (CDummyUnknown *)v38;
        if ( v38 )
        {
          *(_QWORD *)v38 = &CDummyUnknown::`vftable'{for `IOleWindow'};
          *((_QWORD *)v38 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
          *((_QWORD *)v38 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
          *((_DWORD *)v38 + 6) = 1;
          *((_QWORD *)v38 + 4) = 0LL;
          *((_DWORD *)v38 + 14) = 0;
          *(GUID *)(v38 + 40) = GUID_NULL;
        }
        else
        {
          v4 = 0LL;
        }
        v10 = 0;
        if ( v4 )
          v15 = v4;
        else
          v10 = -2147024882;
        if ( v10 < 0 )
          goto LABEL_70;
      }
      v10 = ((__int64 (__fastcall *)(LPBC, const unsigned __int16 *, CDummyUnknown *))v16->lpVtbl->RegisterObjectParam)(
              v16,
              L"ParseAndCreateItem",
              v15);
      if ( v4 )
        CDummyUnknown::Release(v4);
      if ( v10 < 0 )
LABEL_70:
        SafeRelease<IBindCtx>(&ppbc);
      v8 = (const struct _GUID *)pv;
      goto LABEL_16;
    }
  }
  return v10;
}
