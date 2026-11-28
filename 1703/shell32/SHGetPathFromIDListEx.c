/*
 * XREFs of SHGetPathFromIDListEx @ 0x180062B50
 * Callers:
 *     SHGetPathFromIDListW @ 0x180062EE0 (SHGetPathFromIDListW.c)
 *     ?DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E2264 (-DoesPidlRoam@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180192A80 (-_FillTemplateComboBox@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ @ 0x1801AF8A0 (-_CreateStagingFolderIfNotExist@CCDBurn@@AEAAJXZ.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1801C3208 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     SHGetPathFromIDListA @ 0x1801EBF30 (SHGetPathFromIDListA.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1801FA800 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     ?_DeleteOldRemovableLinks@@YAXXZ @ 0x18021C648 (-_DeleteOldRemovableLinks@@YAXXZ.c)
 *     ILIsParentByPath @ 0x180233F48 (ILIsParentByPath.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180236930 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z @ 0x180236B54 (-_GetPropBagForDesktopIni@CFolderCustomize@@AEAAJPEAPEAUIPropertyBag@@@Z.c)
 *     ?_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z @ 0x180236C28 (-_HandleWMCommand@CFolderCustomize@@AEAAHPEAUHWND__@@GG0@Z.c)
 *     ?_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x1802371F4 (-_RestoreSpecialFolder@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x1802374C4 (-_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18023BFB8 (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18023C56C (-IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z @ 0x1802BC7E4 (-PathToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBG@Z.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802BD780 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BE0B4 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z @ 0x1802EC9C4 (-OnGetWorkingDir@CCDBurnFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ShellExecCommandFile @ 0x1802EEE8C (ShellExecCommandFile.c)
 *     ?GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ @ 0x1802F1BD4 (-GetDropFolder@CMergedFldrNamespace@@QEAAPEBGXZ.c)
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z @ 0x18034F004 (-OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z.c)
 *     ?InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x1803546C0 (-InitializeEx@CFolderShortcut@@UEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@PEBU_PERSIST_FOLDER_.c)
 *     ?_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z @ 0x180355DB0 (-_GetTargetPath@CFolderShortcut@@AEAAJPEAGK@Z.c)
 *     ?_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z @ 0x1803C6850 (-_CheckAndDeleteFile@CFSTransfer@@AEAAJKPEAUIShellItem@@PEBGPEAPEAU2@@Z.c)
 *     ?GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z @ 0x1803EB4D8 (-GetBackupPath@CBackupLocationManager@@QEBAJPEBGPEAPEAG@Z.c)
 *     ?_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x1803EEA54 (-_GetBackupShortcutToDelete@CPinList@@AEAAXPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAG@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x18043AA60 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     ?_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18043C434 (-_TransferContents@CNewMenu@@AEAAJPEAUHWND__@@PEBUNEWFILEINFO@@PEAUIStream@@PEAUIStorage@@PEAU_I.c)
 *     ILIsEqualByPath @ 0x1804735C0 (ILIsEqualByPath.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x180474614 (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x18048BC8C (-GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18048C850 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?_FixupAppDataDirectory@CISFBand@@IEAAXXZ @ 0x180490C64 (-_FixupAppDataDirectory@CISFBand@@IEAAXXZ.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x1804958C0 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180011B0C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHCreateItemWithParent @ 0x18008F270 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180112290 (memcpy_0.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall SHGetPathFromIDListEx(LPCITEMIDLIST pidl, PWSTR pszPath, DWORD cchPath, GPFIDL_FLAGS uOpts)
{
  GPFIDL_FLAGS v4; // r14d
  __int64 v5; // r13
  LPCITEMIDLIST v7; // rbx
  HRESULT v8; // eax
  HRESULT v9; // r15d
  _WORD *p_cb; // rdx
  unsigned int v11; // r8d
  unsigned __int16 v12; // ax
  size_t v13; // rsi
  _WORD *v14; // rdi
  size_t v15; // r14
  unsigned __int16 v16; // ax
  _WORD *v17; // rcx
  _WORD *v18; // rdx
  int ClassID; // esi
  __int64 v20; // rax
  int v21; // eax
  USHORT cb; // ax
  const ITEMIDLIST *i; // rdi
  IShellFolder *v24; // rcx
  char *v26; // rax
  bool IsFilePlaceholder; // bl
  IShellFolder *psfParent; // [rsp+38h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidla; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v30; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B8h] BYREF
  LPMALLOC ppMalloc[2]; // [rsp+58h] [rbp-B0h] BYREF
  STRRET pstr; // [rsp+68h] [rbp-A0h] BYREF

  LODWORD(v31) = uOpts;
  v4 = uOpts;
  v5 = cchPath;
  v7 = pidl;
  if ( !cchPath )
    return 0;
  *pszPath = 0;
  if ( !pidl )
    return 0;
  v8 = CoInitializeEx(0LL, 6u);
  v9 = v8;
  if ( v8 == 1 )
  {
    v9 = 0;
  }
  else if ( v8 == -2147417850 )
  {
    v9 = CoInitializeEx(0LL, 4u);
    if ( v9 == 1 )
    {
      v9 = 0;
    }
    else if ( v9 == -2147417850 )
    {
      v9 = 1;
    }
  }
  if ( v7->mkid.cb )
  {
    psfParent = 0LL;
    p_cb = &v7->mkid.cb;
    pidla = 0LL;
    v11 = 2;
    do
    {
      v12 = *p_cb;
      if ( !*p_cb )
        break;
      v11 += v12;
      p_cb = (_WORD *)((char *)p_cb + v12);
    }
    while ( p_cb );
    v13 = v11;
    v14 = CoTaskMemAlloc(v11);
    if ( v14 )
    {
      v15 = 0LL;
      if ( CoGetMalloc(1u, ppMalloc) >= 0 )
      {
        v15 = ((__int64 (__fastcall *)(LPMALLOC, _WORD *))ppMalloc[0]->lpVtbl[2].QueryInterface)(ppMalloc[0], v14);
        ((void (__fastcall *)(LPMALLOC))ppMalloc[0]->lpVtbl->Release)(ppMalloc[0]);
      }
      memset_0(v14, 0, v15);
      memcpy_0(v14, v7, v13);
      if ( *v14 )
      {
        v16 = *v14;
        v17 = v14;
        do
        {
          v18 = v17;
          v17 = (_WORD *)((char *)v17 + v16);
          v16 = *v17;
        }
        while ( *v17 );
        *v18 = 0;
      }
      psfParent = 0LL;
      ClassID = STORAGE_SHGetDesktopFolderWorker(&v30);
      if ( ClassID >= 0 )
      {
        v20 = *v30;
        if ( *v14 )
          v21 = (*(__int64 (__fastcall **)(__int64 *, _WORD *, _QWORD, GUID *, IShellFolder **))(v20 + 40))(
                  v30,
                  v14,
                  0LL,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psfParent);
        else
          v21 = (*(__int64 (__fastcall **)(__int64 *, GUID *, IShellFolder **))v20)(
                  v30,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  &psfParent);
        ClassID = v21;
        if ( v21 >= 0 && !psfParent )
          ClassID = -2147467259;
        (*(void (__fastcall **)(__int64 *))(*v30 + 16))(v30);
      }
      CoTaskMemFree(v14);
      if ( ClassID >= 0 )
      {
        cb = v7->mkid.cb;
        for ( i = v7; v7->mkid.cb; cb = v7->mkid.cb )
        {
          i = v7;
          v7 = (LPCITEMIDLIST)((char *)v7 + cb);
        }
        v4 = v31;
        pidla = i;
LABEL_27:
        if ( ClassID >= 0 )
        {
          v24 = psfParent;
          *pszPath = 0;
          ClassID = ((__int64 (__fastcall *)(IShellFolder *, const ITEMIDLIST *, __int64, STRRET *))v24->lpVtbl->GetDisplayNameOf)(
                      v24,
                      i,
                      0x8000LL,
                      &pstr);
          if ( ClassID >= 0 )
            ClassID = StrRetToBufW(&pstr, i, pszPath, v5);
          if ( ClassID >= 0 )
          {
            LODWORD(v31) = 0x40000000;
            ClassID = ((__int64 (__fastcall *)(IShellFolder *, __int64, LPCITEMIDLIST *, __int64 *))psfParent->lpVtbl->GetAttributesOf)(
                        psfParent,
                        1LL,
                        &pidla,
                        &v31);
            if ( ClassID >= 0 && (v31 & 0x40000000) == 0 )
            {
              if ( (v4 & 0x1000000) == 0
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
                if ( (v4 & 2) == 0 )
                  goto LABEL_45;
                ClassID = IUnknown_GetClassID(psfParent, ppMalloc);
                if ( ClassID < 0 )
                  goto LABEL_45;
                v26 = (char *)ppMalloc[0] - *(_QWORD *)&CLSID_NetworkServer.Data1;
                if ( ppMalloc[0] == *(LPMALLOC *)&CLSID_NetworkServer.Data1 )
                  v26 = (char *)ppMalloc[1] - *(_QWORD *)CLSID_NetworkServer.Data4;
                if ( v26 )
                {
LABEL_45:
                  ClassID = -2147467259;
                  *pszPath = 0;
                }
              }
            }
          }
          ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
          goto LABEL_34;
        }
        goto LABEL_36;
      }
      v4 = v31;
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
LABEL_34:
    if ( ClassID >= 0 && (v4 & 1) != 0 )
    {
      if ( GetShortPathNameW(pszPath, (LPWSTR)&pstr, 0x104u) )
      {
        ClassID = StringCchCopyW((char *)pszPath, v5, (char *)&pstr);
        if ( ClassID < 0 )
          *pszPath = 0;
      }
    }
    goto LABEL_36;
  }
  ClassID = -2147467259;
LABEL_36:
  if ( !v9 )
    CoUninitialize();
  return ClassID >= 0;
}
