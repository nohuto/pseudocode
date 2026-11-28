/*
 * XREFs of SHGetFileInfoW_0 @ 0x1801142F4
 * Callers:
 *     SHGetFileInfoA @ 0x180013C60 (SHGetFileInfoA.c)
 *     SHGetFileInfoWStub @ 0x180114510 (SHGetFileInfoWStub.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x180214038 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ExtractAssociatedIconW @ 0x180222B20 (ExtractAssociatedIconW.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802395F0 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     Printer_LoadIconsW @ 0x18023AE40 (Printer_LoadIconsW.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x180243204 (-_IsLink@@YAHPEBGK@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x18024B1BC (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x18024B448 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18024B510 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802545D8 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1802813E8 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHCreateFileExtractIconW @ 0x180282150 (SHCreateFileExtractIconW.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x1802C78F0 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1802CC730 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802D458C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802D4858 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802E98E0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180348260 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803529F8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x18040C4B8 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 *     ?GetDefaultIconHandle@CFSIconManager@@UEAAJPEAPEAUHICON__@@@Z @ 0x18041FA90 (-GetDefaultIconHandle@CFSIconManager@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z @ 0x18042BEC0 (-_SetDefaultIconEx@CFileFolderIconManager@@EEAAJH@Z.c)
 *     ?_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z @ 0x18042BFB0 (-_SetIconEx@CFileFolderIconManager@@EEAAJPEBGHH@Z.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x18044C5A8 (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x180462468 (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18046C2A8 (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x18046CF08 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x1804A023C (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x1804A03C0 (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804B33A8 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804EF2BC (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x1804F2BDC (GetDefaultBrowserNameAndIconIndex.c)
 *     Stub_EnsureUniqueStubWithParent @ 0x1804F93C0 (Stub_EnsureUniqueStubWithParent.c)
 *     ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x180539070 (-get_Title@CFolder@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     GetExeType @ 0x18000FEEC (GetExeType.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1800B8918 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     SHGetCurrentDirectory @ 0x1800D6650 (SHGetCurrentDirectory.c)
 *     SHParseDisplayName @ 0x180107270 (SHParseDisplayName.c)
 *     BindCtx_AddObjectParam @ 0x1801075C0 (BindCtx_AddObjectParam.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x18011419C (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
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
  __int64 FileInfoSections; // rax
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-D0h] BYREF
  IBindCtx *pbc; // [rsp+38h] [rbp-C8h] BYREF
  struct _WIN32_FIND_DATAW v14; // [rsp+40h] [rbp-C0h] BYREF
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
    if ( (int)SHGetCurrentDirectory(Buffer) >= 0 )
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
      memset_0(&v14, 0, sizeof(v14));
      v14.dwFileAttributes = dwFileAttributes;
      if ( (int)_CreateFileSysBindCtx(0LL, &v14, &pbc) >= 0 )
        BindCtx_AddObjectParam((CThreadBindCtx *)pbc, L"NoValidateFilenameChars", 0LL);
    }
    SHParseDisplayName(&v7->mkid.cb, pbc, &ppidl, 0, 0LL);
    SafeRelease<IBindCtx>((CThreadBindCtx **)&pbc);
    v7 = ppidl;
  }
  if ( !v7 )
    return 0LL;
  if ( (v9 & 0x5F00) != 0 )
  {
    FileInfoSections = _GetFileInfoSections(v7, psfi, v9);
    v7 = ppidl;
    v8 = FileInfoSections;
  }
  if ( (v9 & 8) == 0 )
    CoTaskMemFree(v7);
  return v8;
}
