/*
 * XREFs of SHGetFileInfoW_0 @ 0x18008280C
 * Callers:
 *     SHGetFileInfoA @ 0x180015160 (SHGetFileInfoA.c)
 *     SHGetFileInfoWStub @ 0x18014CB30 (SHGetFileInfoWStub.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180153308 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ExtractAssociatedIconW @ 0x18025E130 (ExtractAssociatedIconW.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18027A330 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x18027BC4C (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     Printer_LoadIconsW @ 0x18027C1E0 (Printer_LoadIconsW.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x18029F1F0 (-_IsLink@@YAHPEBGK@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1802A78EC (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802A7B78 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802A7C40 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802B29B0 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802E0BBC (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHCreateFileExtractIconW @ 0x1802E1640 (SHCreateFileExtractIconW.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180313050 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1803172F0 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803544B0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036A92C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036ABF8 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039C434 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x180428388 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 *     ?GetDefaultIconHandle@CFSIconManager@@UEAAJPEAPEAUHICON__@@@Z @ 0x18043ABE0 (-GetDefaultIconHandle@CFSIconManager@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z @ 0x1804421B0 (-_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z.c)
 *     ?_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z @ 0x1804422A0 (-_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18044B6B8 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x18047CFB8 (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18048D1F8 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18048DE38 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x18048E678 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A9AE0 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804A9C3C (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804EF6EC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x1804F62BC (GetDefaultBrowserNameAndIconIndex.c)
 *     ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x180509B80 (-get_Title@CFolder@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     GetExeType @ 0x18000C488 (GetExeType.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x18008C0F8 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 *     SHParseDisplayName @ 0x1800FB950 (SHParseDisplayName.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800FD7BC (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     BindCtx_AddObjectParam_1 @ 0x1800FE23C (BindCtx_AddObjectParam_1.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1801434EC (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

DWORD_PTR __stdcall SHGetFileInfoW_0(
        LPCWSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOW *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  ITEMIDLIST *v7; // rdi
  DWORD_PTR v8; // r15
  UINT v9; // ebx
  unsigned int v10; // edx
  unsigned __int64 FileInfoSections; // rax
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v15; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Buffer[264]; // [rsp+290h] [rbp+190h] BYREF

  v7 = (ITEMIDLIST *)pszPath;
  v8 = 1LL;
  if ( !pszPath )
    return 0LL;
  v9 = uFlags;
  if ( uFlags == 0x2000 )
    return (unsigned int)GetExeType(pszPath);
  if ( !psfi )
    return 0LL;
  psfi->hIcon = 0LL;
  psfi->szDisplayName[0] = 0;
  psfi->szTypeName[0] = 0;
  if ( (uFlags & 8) != 0 )
    goto LABEL_7;
  if ( (uFlags & 0x800) != 0 && ((dwFileAttributes & 5) != 0 && (dwFileAttributes & 0x10) != 0 || PathIsRootW(pszPath)) )
    v9 = uFlags & 0xFFFFFFEF;
  if ( !PathIsRelativeW(&v7->mkid.cb) )
    goto LABEL_7;
  if ( (v9 & 0x10) == 0 )
  {
    if ( (int)SHGetCurrentDirectory(Buffer, v10) >= 0 )
      goto LABEL_22;
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    return 0LL;
  PathStripToRootW(Buffer);
LABEL_22:
  PathCchCombine(Buffer, 0x104uLL, Buffer, &v7->mkid.cb);
  v7 = (ITEMIDLIST *)Buffer;
LABEL_7:
  ppidl = 0LL;
  if ( (v9 & 8) != 0 )
  {
    ppidl = v7;
  }
  else
  {
    pbc = 0LL;
    if ( (v9 & 0x10) != 0 )
    {
      memset_0(&v15, 0, sizeof(v15));
      v15.dwFileAttributes = dwFileAttributes;
      if ( _CreateFileSysBindCtx(0LL, &v15, &pbc) >= 0 )
        BindCtx_AddObjectParam_1((CThreadBindCtx *)pbc, L"NoValidateFilenameChars");
    }
    SHParseDisplayName(&v7->mkid.cb, pbc, &ppidl, 0, 0LL);
    SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
    v7 = ppidl;
  }
  if ( !v7 )
    return 0LL;
  if ( (v9 & 0x5F00) != 0 )
  {
    FileInfoSections = _GetFileInfoSections((const struct _ITEMIDLIST_ABSOLUTE *)v7, psfi, v9);
    v7 = ppidl;
    v8 = FileInfoSections;
  }
  if ( (v9 & 8) == 0 )
    CoTaskMemFree(v7);
  return v8;
}
