/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x180029D6C
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18000DC00 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18004A41C (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180058920 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801AB170 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180217030 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x180217490 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180217510 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x18021A874 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x18021B360 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180262980 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C0AB0 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EBB70 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802EC104 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EF030 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803027EC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B91B0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803D9C10 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_1805EF256 )
  {
    word_1805EF21E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1805EF220 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1805EF214 = RegisterClipboardFormatW(L"Net Resource");
    word_1805EF216 = RegisterClipboardFormatW(L"FileContents");
    word_1805EF218 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1805EF22A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1805EF224 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_1805EF212 = RegisterClipboardFormatW(L"FileName");
    word_1805EF228 = RegisterClipboardFormatW(L"FileNameW");
    word_1805EF21C = RegisterClipboardFormatW(L"FileNameMapW");
    word_1805EF21A = RegisterClipboardFormatW(L"FileNameMapW");
    word_1805EF222 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1805EF226 = RegisterClipboardFormatW(L"HTML Format");
    word_1805EF22C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1805EF22E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1805EF240 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1805EF230 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1805EF232 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1805EF234 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1805EF236 = RegisterClipboardFormatW(L"DragContext");
    word_1805EF238 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1805EF23A = RegisterClipboardFormatW(L"Embedded Object");
    word_1805EF23C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_1805EF242 = 65549;
    word_1805EF23E = v0;
    word_1805EF246 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1805EF248 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1805EF24A = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1805EF24C = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_1805EF250 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_1805EF252 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1805EF254 = RegisterClipboardFormatW(L"FileOpFlags");
    word_1805EF256 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
