/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x180045D84
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180045B90 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x1800BA220 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x1800F69DC (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801788A0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18026C840 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802C5F60 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1802C63C0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802C6440 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x1802C86DC (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x1802C91F0 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180311A14 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180358850 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180383340 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x180383904 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180386D50 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x18039A8DC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180466450 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_1806BA918 )
  {
    word_1806BA8DE = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1806BA8E0 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1806BA8D4 = RegisterClipboardFormatW(L"Net Resource");
    word_1806BA8D6 = RegisterClipboardFormatW(L"FileContents");
    word_1806BA8D8 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1806BA8EA = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1806BA8E4 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_1806BA8D2 = RegisterClipboardFormatW(L"FileName");
    word_1806BA8E8 = RegisterClipboardFormatW(L"FileNameW");
    word_1806BA8DC = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806BA8DA = RegisterClipboardFormatW(L"FileNameMapW");
    word_1806BA8E2 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1806BA8E6 = RegisterClipboardFormatW(L"HTML Format");
    word_1806BA8EC = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1806BA8EE = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1806BA900 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1806BA8F0 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1806BA8F2 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806BA8F4 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1806BA8F6 = RegisterClipboardFormatW(L"DragContext");
    word_1806BA8F8 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1806BA8FA = RegisterClipboardFormatW(L"Embedded Object");
    word_1806BA8FC = RegisterClipboardFormatW(L"Object Descriptor");
    word_1806BA8FE = RegisterClipboardFormatW(L"NotRecyclable");
    v0 = RegisterClipboardFormatW(L"Briefcase File Object");
    dword_1806BA904 = 65549;
    word_1806BA902 = v0;
    word_1806BA908 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1806BA90A = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1806BA90C = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806BA90E = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_1806BA912 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_1806BA914 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1806BA916 = RegisterClipboardFormatW(L"FileOpFlags");
    word_1806BA918 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
