/*
 * XREFs of SHGetNameAndFlagsW @ 0x180113AD4
 * Callers:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800790A8 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800A3400 (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x180114714 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x18011957C (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801350C0 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180136024 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180214038 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x18026B8D8 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x18026BAF4 (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x18026BD04 (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ShellExecPidl @ 0x18027B390 (ShellExecPidl.c)
 *     ILGetDisplayNameEx @ 0x18027FD90 (ILGetDisplayNameEx.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802813E8 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     CreateLinkToPidl @ 0x180281B5C (CreateLinkToPidl.c)
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802850D8 (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x1802AB3C8 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1802AC0CC (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EDCAC (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x1802EE224 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802EE394 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?GetDisplayNameOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1802FF690 (-GetDisplayNameOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18032F240 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x180334310 (-OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?GetURL@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x180339500 (-GetURL@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180339584 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?GetDirectory@CACLIShellFolder@@UEAAJPEAGK@Z @ 0x18033B1E0 (-GetDirectory@CACLIShellFolder@@UEAAJPEAGK@Z.c)
 *     ?_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z @ 0x18033B30C (-_NextNamespaceExtension@CACLIShellFolder@@AEAAJPEAGK@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033C070 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180346F64 (-_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180370BE0 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180383840 (-GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803B1700 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C2EC0 (-Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCSIDLDisplayName@@YAJHPEAGI@Z @ 0x1803C41D4 (-GetCSIDLDisplayName@@YAJHPEAGI@Z.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041C1F0 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041C354 (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180426790 (-_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x1804282FC (-_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180428940 (-_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x180447C1C (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180449CE0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B82C (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     AddLinkPage @ 0x18046D2AC (AddLinkPage.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1804846F4 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180487FF0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x1804B2E54 (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B6510 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804B6CB4 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180513280 (-GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180516A70 (-_GetIDList@CReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x18053ADAC (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053F8AC (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetTitleW@CISFBand@@MEAAJPEAGK@Z @ 0x180542640 (-_GetTitleW@CISFBand@@MEAAJPEAGK@Z.c)
 *     ?s_GetNonFileSystemTargetPathFromLink@CPinToStartScreen@@CAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x180599804 (-s_GetNonFileSystemTargetPathFromLink@CPinToStartScreen@@CAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     ?s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18059B644 (-s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 *     sub_1805A00F8 @ 0x1805A00F8 (sub_1805A00F8.c)
 *     sub_1805A04D4 @ 0x1805A04D4 (sub_1805A04D4.c)
 *     ?CreateFromIDList@CPinnedListAppEntry@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z @ 0x1805A092C (-CreateFromIDList@CPinnedListAppEntry@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG@Z.c)
 *     ?GetUAInfo@CCachedAppEntry@@UEAA?AUtagUEMINFO@@XZ @ 0x1805A1570 (-GetUAInfo@CCachedAppEntry@@UEAA-AUtagUEMINFO@@XZ.c)
 *     ?Initialize@CCachedAppEntry@@QEAAJXZ @ 0x1805A1768 (-Initialize@CCachedAppEntry@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     SHBindToParent @ 0x180111D20 (SHBindToParent.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     DisplayNameOfW @ 0x180113C00 (DisplayNameOfW.c)
 */

__int64 __fastcall SHGetNameAndFlagsW(LPCITEMIDLIST pidl, unsigned int a2, _WORD *a3, int a4, unsigned int *a5)
{
  HRESULT v9; // r15d
  HRESULT v10; // esi
  struct IBindCtx *v11; // r8
  unsigned int *v12; // rdi
  void *v14; // r14
  unsigned int v15; // ebp
  int v16; // r9d
  int AttributesFromFolderAndIDList; // eax
  unsigned int v18; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+18h] BYREF

  if ( a3 )
    *a3 = 0;
  v9 = SHCoInitialize();
  v10 = SHBindToParent(pidl, &GUID_000214e6_0000_0000_c000_000000000046, &ppv, &ppidlLast);
  if ( v10 >= 0 )
  {
    if ( a3 )
      v10 = DisplayNameOfW(ppv, ppidlLast, a2, a3, a4);
    if ( v10 >= 0 )
    {
      v12 = a5;
      if ( a5 )
      {
        v14 = ppv;
        v15 = *a5;
        v16 = *a5;
        v21 = 0;
        AttributesFromFolderAndIDList = _GetAttributesFromFolderAndIDList(
                                          (struct IShellFolder *)ppv,
                                          ppidlLast,
                                          v11,
                                          v16,
                                          &v21);
        v18 = v21;
        if ( AttributesFromFolderAndIDList >= 0
          && (v21 & 0x20C00000) == 541065216
          && (v15 & 0x800000) != 0
          && (SHGetObjectCompatFlags(v14, 0LL) & 0x200) != 0 )
        {
          v18 = v18 & 0xFF3FFFFF | 0x800000;
        }
        *v12 = v18;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( !v9 )
    CoUninitialize();
  return (unsigned int)v10;
}
