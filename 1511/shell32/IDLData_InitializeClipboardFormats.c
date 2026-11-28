/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x1800CB05C
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1800046D8 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18007BE0C (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x18008A57C (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022BC30 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x1802678B0 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x180267D10 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180267D90 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180269F94 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x18026AB30 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x1802C6198 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F1050 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18030D230 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180346588 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447CA0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180459F00 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_180707A68 )
  {
    word_180707A2E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_180707A30 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_180707A24 = RegisterClipboardFormatW(L"Net Resource");
    word_180707A26 = RegisterClipboardFormatW(L"FileContents");
    word_180707A28 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_180707A3A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_180707A34 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_180707A22 = RegisterClipboardFormatW(L"FileName");
    word_180707A38 = RegisterClipboardFormatW(L"FileNameW");
    word_180707A2C = RegisterClipboardFormatW(L"FileNameMapW");
    word_180707A2A = RegisterClipboardFormatW(L"FileNameMapW");
    word_180707A32 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_180707A36 = RegisterClipboardFormatW(L"HTML Format");
    word_180707A3C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_180707A3E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_180707A50 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_180707A40 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_180707A42 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180707A44 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_180707A46 = RegisterClipboardFormatW(L"DragContext");
    word_180707A48 = RegisterClipboardFormatW(L"TargetCLSID");
    word_180707A4A = RegisterClipboardFormatW(L"Embedded Object");
    word_180707A4C = RegisterClipboardFormatW(L"Object Descriptor");
    word_180707A4E = RegisterClipboardFormatW(L"NotRecyclable");
    v0 = RegisterClipboardFormatW(L"Briefcase File Object");
    dword_180707A54 = 65549;
    word_180707A52 = v0;
    word_180707A58 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_180707A5A = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_180707A5C = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_180707A5E = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_180707A62 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_180707A64 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_180707A66 = RegisterClipboardFormatW(L"FileOpFlags");
    word_180707A68 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
