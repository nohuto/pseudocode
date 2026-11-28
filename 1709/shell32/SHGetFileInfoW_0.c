/*
 * XREFs of SHGetFileInfoW_0 @ 0x1800919D8
 * Callers:
 *     SHGetFileInfoA @ 0x180018B50 (SHGetFileInfoA.c)
 *     SHGetFileInfoWStub @ 0x1800FECD0 (SHGetFileInfoWStub.c)
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18010EE28 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18010F0C4 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z @ 0x18018EFD8 (-_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z.c)
 *     ExtractAssociatedIconW @ 0x180197C40 (ExtractAssociatedIconW.c)
 *     ?s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8CE0 (-s_ConfirmDialogProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@@Z @ 0x1801BA5B0 (-Stub_EnsureUniqueStubWithParent@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HUtagPOINT@@PEAPEAU1@.c)
 *     Printer_LoadIconsW @ 0x1801BAD00 (Printer_LoadIconsW.c)
 *     ?_IsLink@@YAHPEBGK@Z @ 0x1801E86C8 (-_IsLink@@YAHPEBGK@Z.c)
 *     ?ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z @ 0x1801F1318 (-ScanDskW_OnInitDialog@@YAHPEAUHWND__@@@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1801F1598 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1801F1650 (-Show@CCheckDiskDialog@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z @ 0x1801FB8F0 (-_GetNewLinkInfo@@YAHPEBG00PEAGIPEAHI@Z.c)
 *     SHCreateFileExtractIconW @ 0x1801FC2F0 (SHCreateFileExtractIconW.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x180202704 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z @ 0x180264190 (-GetIcon@CShellDriveProps@@UEAAJPEAPEAUHICON__@@@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x180268590 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802BB6C0 (-_FilePropDlgProc@CBitBucket@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180304324 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18030EF14 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ @ 0x18039C9B4 (-_LoadIcon@CControlPanelIconWorkItem@@AEAAJXZ.c)
 *     ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x1803BD19C (-_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z.c)
 *     ?GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z @ 0x1803F2A04 (-GetLocationDisplayName@@YAJPEAUIRecycleBin@@PEAGI@Z.c)
 *     ?_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z @ 0x18040231C (-_DoPickIcon@@YAHPEAULINKPROP_DATA@@@Z.c)
 *     ?_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z @ 0x180402F34 (-_UpdateLinkIcon@@YAXPEAULINKPROP_DATA@@PEAUHICON__@@@Z.c)
 *     ?_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z @ 0x18041ADD8 (-_GetAppIcon@CFTAssocInfo@@IEAAJHPEAH@Z.c)
 *     ?_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z @ 0x18041AF2C (-_GetExtDocIcon@CFTAssocInfo@@IEAAJPEBGHPEAH@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x180437730 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z @ 0x1804731A8 (-RenderIcon@@YAJW4SHSTOCKICONID@@PEBGPEAUHDC__@@UtagSIZE@@@Z.c)
 *     GetDefaultBrowserNameAndIconIndex @ 0x18047B214 (GetDefaultBrowserNameAndIconIndex.c)
 *     ?get_Title@CFolder@@UEAAJPEAPEAG@Z @ 0x18048F910 (-get_Title@CFolder@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     GetExeType @ 0x1800133AC (GetExeType.c)
 *     BindCtx_AddObjectParam @ 0x180031FC4 (BindCtx_AddObjectParam.c)
 *     SHParseDisplayName @ 0x180032590 (SHParseDisplayName.c)
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x180032CF4 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x1800FB4B0 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x1801FB3C0 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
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
      goto LABEL_28;
    return 0LL;
  }
  if ( GetWindowsDirectoryW(Buffer, 0x104u) - 1 > 0x102 )
    return 0LL;
  PathStripToRootW(Buffer);
LABEL_28:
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
      if ( (int)_CreateFileSysBindCtx(0LL, &v15, &pbc) >= 0 )
        BindCtx_AddObjectParam((CThreadBindCtx *)pbc, L"NoValidateFilenameChars", 0LL);
    }
    SHParseDisplayName(&v7->mkid.cb, pbc, &ppidl, 0, 0LL);
    SafeRelease<IBindCtx>(&pbc);
    v7 = ppidl;
  }
  if ( !v7 )
    return 0LL;
  if ( (v9 & 0x5F00) != 0 )
  {
    FileInfoSections = _GetFileInfoSections(v7, &psfi->hIcon, v9);
    v7 = ppidl;
    v8 = FileInfoSections;
  }
  if ( (v9 & 8) == 0 )
    CoTaskMemFree(v7);
  return v8;
}
