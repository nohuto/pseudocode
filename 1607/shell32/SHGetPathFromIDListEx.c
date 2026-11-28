/*
 * XREFs of SHGetPathFromIDListEx @ 0x1801081C0
 * Callers:
 *     ?_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@K@Z @ 0x1800E0D18 (-_IsExcludedDirectory@CAppResolverCacheBuilder@@AEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder.c)
 *     SHGetPathFromIDListW @ 0x1801081A0 (SHGetPathFromIDListW.c)
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18013F744 (-DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x18014C7C0 (-OnFSNotify@CFSFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ILIsEqualByPath @ 0x180151308 (ILIsEqualByPath.c)
 *     ILIsParentByPath @ 0x180152554 (ILIsParentByPath.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x180153D6C (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180179678 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x180271428 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x180281E68 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     SHGetPathFromIDListA @ 0x1802A36A0 (SHGetPathFromIDListA.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x1802CC42C (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802E0BBC (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E42C8 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E44A8 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x1802E476C (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x1802E4844 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802E4E4C (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x1802E5138 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802EA5EC (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802EAF7C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x180353528 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803544B0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180354E0C (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x180382110 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ShellExecCommandFile @ 0x1803848E4 (ShellExecCommandFile.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x18038770C (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     HIDA_FillFindData @ 0x1803A8C40 (HIDA_FillFindData.c)
 *     ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1803DCF3C (-CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1803DD838 (-OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z @ 0x1803DDF80 (-RealMessage@CBriefcaseViewCB@@UEAAJI_K_J@Z.c)
 *     CreateBrfStgFromIDList @ 0x1803DEA2C (CreateBrfStgFromIDList.c)
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x1803E0C48 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803E6620 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x1803E7F28 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x180456C20 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z @ 0x1804789D4 (-GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x18047B880 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804BC4E0 (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x1804F2F1C (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180508978 (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18050955C (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x18050DADC (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x180512810 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18056A570 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x18008AEEC (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemWithParent @ 0x1800FD700 (SHCreateItemWithParent.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801B1658 (memcpy_0.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  char v4; // di
  DWORD v5; // r15d
  LPCITEMIDLIST v7; // rbx
  BOOL v8; // r14d
  HRESULT v9; // eax
  int v10; // r12d
  _WORD *p_cb; // rdx
  unsigned int v12; // r8d
  unsigned __int16 v13; // ax
  size_t v14; // rsi
  _WORD *v15; // rdi
  size_t v16; // r15
  unsigned __int16 v17; // ax
  _WORD *v18; // rcx
  _WORD *v19; // rdx
  int ClassID; // esi
  __int64 v21; // rax
  int v22; // eax
  USHORT cb; // ax
  const ITEMIDLIST *i; // rdi
  IShellFolder *v25; // rcx
  HRESULT (__stdcall *GetDisplayNameOf)(IShellFolder *, LPCITEMIDLIST, SHGDNF, STRRET *); // rax
  int DisplayNameOf; // eax
  HRESULT (__stdcall *GetAttributesOf)(IShellFolder *, UINT, LPCITEMIDLIST *, SFGAOF *); // rax
  int AttributesOf; // eax
  char *v31; // rax
  HRESULT v32; // eax
  bool IsFilePlaceholder; // bl
  IShellFolder *psfParent; // [rsp+40h] [rbp-C8h] BYREF
  LPCITEMIDLIST pidla; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v37; // [rsp+50h] [rbp-B8h] BYREF
  UINT cchBuf[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPMALLOC ppMalloc[2]; // [rsp+60h] [rbp-A8h] BYREF
  STRRET pstr; // [rsp+78h] [rbp-90h] BYREF

  v4 = uOpts;
  cchBuf[0] = cchPath;
  v5 = cchPath;
  v7 = pidl;
  if ( !cchPath )
    return 0;
  v8 = 0;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  v9 = CoInitializeEx(0LL, 6u);
  v10 = v9;
  if ( v9 == 1 )
  {
    v10 = 0;
  }
  else if ( v9 == -2147417850 )
  {
    v32 = CoInitializeEx(0LL, 4u);
    v10 = v32;
    if ( v32 == 1 )
    {
      v10 = 0;
    }
    else if ( v32 == -2147417850 )
    {
      v10 = 1;
    }
  }
  if ( v7->mkid.cb )
  {
    psfParent = 0LL;
    p_cb = &v7->mkid.cb;
    pidla = 0LL;
    v12 = 2;
    do
    {
      v13 = *p_cb;
      if ( !*p_cb )
        break;
      v12 += v13;
      p_cb = (_WORD *)((char *)p_cb + v13);
    }
    while ( p_cb );
    v14 = v12;
    v15 = CoTaskMemAlloc(v12);
    if ( v15 )
    {
      v16 = 0LL;
      if ( CoGetMalloc(1u, ppMalloc) >= 0 )
      {
        v16 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v15);
        ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
      }
      memset_0(v15, 0, v16);
      memcpy_0(v15, v7, v14);
      if ( *v15 )
      {
        v17 = *v15;
        v18 = v15;
        do
        {
          v19 = v18;
          v18 = (_WORD *)((char *)v18 + v17);
          v17 = *v18;
        }
        while ( *v18 );
        *v19 = 0;
      }
      psfParent = 0LL;
      ClassID = STORAGE_SHGetDesktopFolderWorker(&v37);
      if ( ClassID >= 0 )
      {
        v21 = *v37;
        if ( *v15 )
          v22 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, IShellFolder **))(v21 + 40))(
                  v37,
                  v15,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psfParent);
        else
          v22 = (*(__int64 (__fastcall **)(__int64 *, GUID *, IShellFolder **))v21)(
                  v37,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psfParent);
        ClassID = v22;
        if ( v22 >= 0 && !psfParent )
          ClassID = -2147467259;
        (*(void (__fastcall **)(__int64 *))(*v37 + 16))(v37);
      }
      CoTaskMemFree(v15);
      if ( ClassID >= 0 )
      {
        cb = v7->mkid.cb;
        for ( i = v7; v7->mkid.cb; cb = v7->mkid.cb )
        {
          i = v7;
          v7 = (LPCITEMIDLIST)((char *)v7 + cb);
        }
        v5 = cchBuf[0];
        pidla = i;
LABEL_27:
        if ( ClassID >= 0 )
        {
          v25 = psfParent;
          *pszPath = 0;
          GetDisplayNameOf = v25->lpVtbl->GetDisplayNameOf;
          if ( (char *)GetDisplayNameOf == (char *)CFSFolder::GetDisplayNameOf )
            DisplayNameOf = CFSFolder::GetDisplayNameOf(
                              (CFSFolder *)v25,
                              (const struct _ITEMID_CHILD *)i,
                              0x8000u,
                              &pstr);
          else
            DisplayNameOf = ((__int64 (__fastcall *)(IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))GetDisplayNameOf)(
                              v25,
                              i,
                              0x8000LL,
                              &pstr);
          ClassID = DisplayNameOf;
          if ( DisplayNameOf < 0 || (ClassID = StrRetToBufW(&pstr, i, pszPath, v5), ClassID < 0) )
          {
            v4 = uOpts;
          }
          else
          {
            cchBuf[0] = 0x40000000;
            GetAttributesOf = psfParent->lpVtbl->GetAttributesOf;
            if ( (char *)GetAttributesOf == (char *)CFSFolder::GetAttributesOf )
              AttributesOf = CFSFolder::GetAttributesOf(
                               (CFSFolder *)psfParent,
                               1u,
                               (const struct _ITEMID_CHILD *const *)&pidla,
                               cchBuf);
            else
              AttributesOf = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, UINT *))GetAttributesOf)(
                               psfParent,
                               1LL,
                               &pidla,
                               cchBuf);
            v4 = uOpts;
            ClassID = AttributesOf;
            if ( AttributesOf >= 0 && (cchBuf[0] & 0x40000000) == 0 )
            {
              if ( (uOpts & 0x1000000) == 0
                || SHCreateItemWithParent(
                     0LL,
                     psfParent,
                     pidla,
                     &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                     (void **)ppMalloc) < 0
                || (IsFilePlaceholder = IShellItem_IsFilePlaceholder((struct IShellItem *)ppMalloc[0]),
                    ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]),
                    !IsFilePlaceholder) )
              {
                if ( (uOpts & 2) == 0 )
                  goto LABEL_48;
                ClassID = IUnknown_GetClassID(psfParent, ppMalloc);
                if ( ClassID < 0 )
                  goto LABEL_48;
                v31 = (char *)ppMalloc[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
                if ( ppMalloc[0] == *(LPMALLOC *)&CLSID_NetworkServer.Data1 )
                  v31 = (char *)ppMalloc[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
                if ( v31 )
                {
LABEL_48:
                  ClassID = -2147467259;
                  *pszPath = 0;
                }
              }
            }
          }
          ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
          goto LABEL_37;
        }
        goto LABEL_39;
      }
      v5 = cchBuf[0];
    }
    else
    {
      ClassID = -2147024882;
    }
    i = pidla;
    goto LABEL_27;
  }
  ClassID = SHGetFolderPathEx(&FOLDERID_Desktop, 0LL, 0LL, pszPath, v5);
  if ( ClassID != 1 )
  {
LABEL_37:
    if ( ClassID >= 0 && (v4 & 1) != 0 )
    {
      if ( GetShortPathNameW(pszPath, (LPWSTR)&pstr, 0x104u) )
      {
        ClassID = StringCchCopyW((char *)pszPath, v5, (char *)&pstr);
        if ( ClassID < 0 )
          *pszPath = 0;
      }
    }
    goto LABEL_39;
  }
  ClassID = -2147467259;
LABEL_39:
  if ( !v10 )
    CoUninitialize();
  LOBYTE(v8) = ClassID >= 0;
  return v8;
}
