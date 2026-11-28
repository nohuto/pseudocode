/*
 * XREFs of ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x180101C34
 * Callers:
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180049C98 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z @ 0x1800A1F14 (-_GetTargetPath@CAppResolverLinkParse@@CAJPEAUIShellLinkW@@KPEAPEAGPEAK@Z.c)
 *     ?_InitPidl@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x1800CE9D0 (-_InitPidl@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800F7C4C (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180143C40 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801442E0 (-_IsFilePidl@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z @ 0x180146730 (-Next@CACLIShellFolder@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180150130 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180151FCC (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z @ 0x18015388C (-_DoesUserHaveAccessToFolder@CNewMenu@@AEAAJK@Z.c)
 *     ?GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18016AD40 (-GetDetailsEx@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z @ 0x180172D70 (-GetPathForItem@CFSFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAGK@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18018D48C (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z @ 0x18019E350 (-_InitFolder@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIUnknown@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253EE0 (-GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z @ 0x180280D98 (-GetParsingName@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x180281E68 (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     ?CreateAutolistShortcutsInLinksDir@@YAJXZ @ 0x1802C9FF4 (-CreateAutolistShortcutsInLinksDir@@YAJXZ.c)
 *     ?CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z @ 0x1802CA298 (-CreateLinkAndOrderItem@@YAJPEAUIShellFolder@@PEBG1PEBU_ITEMIDLIST_ABSOLUTE@@1H@Z.c)
 *     ?MigrateFavoriteLinks@@YAXXZ @ 0x1802CA71C (-MigrateFavoriteLinks@@YAXXZ.c)
 *     ShellExecPidl @ 0x1802D9D70 (ShellExecPidl.c)
 *     ILGetDisplayNameEx @ 0x1802DFC30 (ILGetDisplayNameEx.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802E0BBC (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     CreateLinkToPidl @ 0x1802E10B0 (CreateLinkToPidl.c)
 *     ?_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802E40B8 (-_ChangeFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?GetDisplayNameOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18033D1F0 (-GetDisplayNameOf@CLayoutFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z @ 0x18036A204 (-_ParseVirtualNamespace@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x18036A374 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?GetCSIDLDisplayName@@YAJHPEAGI@Z @ 0x1803780E8 (-GetCSIDLDisplayName@@YAJHPEAGI@Z.c)
 *     ?GetDirectory@CACLIShellFolder@@UEAAJPEAGK@Z @ 0x1803791D0 (-GetDirectory@CACLIShellFolder@@UEAAJPEAGK@Z.c)
 *     ?Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180381F00 (-Initialize@CCDBurnFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x180390520 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039B244 (-_AddPathToClipboard@CFilePropSheetPage@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetURL@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x1803ACE60 (-GetURL@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x1803ACEE4 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803C90B0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z @ 0x1803D7240 (-OnCreating@CClientExtractIcon@@UEAAJPEAUICreateProcessInputs@@@Z.c)
 *     ?GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1803EBB30 (-GetDisplayNameOf@CCommandFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180437444 (-_MakeBurnerDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804375A4 (-_MakeLocalDrivesCbxItem@@YAJPEAUCBXITEM@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043EAA0 (-_GetComputerName@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18043FDBC (-_GetLinkTargetAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180440290 (-_GetNetworkLocation@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B398 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180478578 (-CreateBackupLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18048DE38 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     AddLinkPage @ 0x18048EA18 (AddLinkPage.c)
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B8A70 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z @ 0x1804B97C0 (-_GenerateDialogTitle@CCopyMoveToMenu@@AEAAXPEAGI@Z.c)
 *     ?GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804F9270 (-GetDisplayNameOf@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804F9F78 (-IsNotifiedItemValid@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z @ 0x18050AB40 (-_IncludeItem@CFolderItems@@IEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetTitleW@CISFBand@@MEAAJPEAGK@Z @ 0x18050DE50 (-_GetTitleW@CISFBand@@MEAAJPEAGK@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051222C (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z @ 0x18056B758 (-s_GetNonFileSystemTargetPathFromLink@@YAJPEAUIShellLinkW@@PEAPEAG@Z.c)
 * Callees:
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ILFindLastID @ 0x180101E80 (ILFindLastID.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetNameAndFlagsW(
        LPCITEMIDLIST pidl,
        unsigned int a2,
        unsigned __int16 *a3,
        UINT a4,
        unsigned int *a5)
{
  UINT v5; // edi
  HRESULT v9; // eax
  struct IBindCtx *v10; // r8
  CFSFolder *v11; // r10
  const struct _ITEMID_CHILD *ID; // rbp
  HRESULT v13; // ebx
  HRESULT v14; // r12d
  const ITEMIDLIST *v15; // rax
  ITEMIDLIST *v16; // rdi
  int (*v17)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *); // rax
  int DisplayNameOf; // eax
  unsigned int v20; // eax
  void *ppv; // [rsp+38h] [rbp-170h] BYREF
  STRRET pstr; // [rsp+40h] [rbp-168h] BYREF

  v5 = a4;
  if ( a3 )
    *a3 = 0;
  v9 = SHCoInitialize();
  ppv = 0LL;
  v11 = 0LL;
  ID = 0LL;
  v13 = -2147024809;
  v14 = v9;
  if ( pidl )
  {
    v15 = ILClone(pidl);
    v16 = (ITEMIDLIST *)v15;
    if ( !v15 )
    {
      v13 = -2147024882;
      goto LABEL_21;
    }
    if ( v15->mkid.cb )
      ILFindLastID(v15)->mkid.cb = 0;
    v13 = SHBindToObject(0LL, v16, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
    CoTaskMemFree(v16);
    if ( v13 >= 0 )
      ID = (const struct _ITEMID_CHILD *)ILFindLastID(pidl);
    v11 = (CFSFolder *)ppv;
    v5 = a4;
  }
  if ( v13 >= 0 )
  {
    if ( a3 )
    {
      *a3 = 0;
      v17 = *(int (**)(CFSFolder *__hidden, const struct _ITEMID_CHILD *, unsigned int, struct _STRRET *))(*(_QWORD *)v11 + 88LL);
      if ( v17 == CFSFolder::GetDisplayNameOf )
        DisplayNameOf = CFSFolder::GetDisplayNameOf(v11, ID, a2, &pstr);
      else
        DisplayNameOf = ((__int64 (__fastcall *)(CFSFolder *, const struct _ITEMID_CHILD *, _QWORD, STRRET *))v17)(
                          v11,
                          ID,
                          a2,
                          &pstr);
      v13 = DisplayNameOf;
      if ( DisplayNameOf >= 0 )
        v13 = StrRetToBufW(&pstr, (LPCITEMIDLIST)ID, a3, v5);
      v11 = (CFSFolder *)ppv;
    }
    if ( v13 >= 0 && a5 )
    {
      v20 = SHGetAttributesWithBindCtx((IShellFolder *)v11, ID, v10, *a5);
      v11 = (CFSFolder *)ppv;
      *a5 = v20;
    }
    (*(void (__fastcall **)(CFSFolder *))(*(_QWORD *)v11 + 16LL))(v11);
  }
LABEL_21:
  if ( !v14 )
    CoUninitialize();
  return (unsigned int)v13;
}
