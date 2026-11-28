/*
 * XREFs of IDLData_InitializeClipboardFormats @ 0x1800B5808
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1800114A8 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x18003F600 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ??0CDefFolderMenu@@QEAA@XZ @ 0x18004C35C (--0CDefFolderMenu@@QEAA@XZ.c)
 *     ?DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801AAAD0 (-DragEnter@CCDBurn@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x180216450 (-DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PE.c)
 *     ?InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z @ 0x1802168B0 (-InitializeFromBitmap@CDragDropHelper@@UEAAJPEAUSHDRAGIMAGE@@PEAUIDataObject@@@Z.c)
 *     ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x180216930 (-InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z.c)
 *     ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180218B20 (-_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z.c)
 *     SHDoDragDrop @ 0x180219600 (SHDoDragDrop.c)
 *     ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z @ 0x180265AC0 (-CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x1802C21D0 (-GetData@CMountedVolume@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EDBE0 (-DragEnter@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x1802EE174 (-_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z.c)
 *     ?DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802F1230 (-DragEnter@CMergedFldrDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180304A90 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B4D20 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803D6E40 (-DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

void IDLData_InitializeClipboardFormats()
{
  __int16 v0; // ax

  if ( !word_1805EC1B6 )
  {
    word_1805EC17E = RegisterClipboardFormatW(L"Shell IDList Array");
    word_1805EC180 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1805EC174 = RegisterClipboardFormatW(L"Net Resource");
    word_1805EC176 = RegisterClipboardFormatW(L"FileContents");
    word_1805EC178 = RegisterClipboardFormatW(L"FileGroupDescriptor");
    word_1805EC18A = RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1805EC184 = RegisterClipboardFormatW(L"Shell IDLData Private");
    word_1805EC172 = RegisterClipboardFormatW(L"FileName");
    word_1805EC188 = RegisterClipboardFormatW(L"FileNameW");
    word_1805EC17C = RegisterClipboardFormatW(L"FileNameMapW");
    word_1805EC17A = RegisterClipboardFormatW(L"FileNameMapW");
    word_1805EC182 = RegisterClipboardFormatW(L"PrinterFriendlyName");
    word_1805EC186 = RegisterClipboardFormatW(L"HTML Format");
    word_1805EC18C = RegisterClipboardFormatW(L"Preferred DropEffect");
    word_1805EC18E = RegisterClipboardFormatW(L"Performed DropEffect");
    word_1805EC1A0 = RegisterClipboardFormatW(L"Logical Performed DropEffect");
    word_1805EC190 = RegisterClipboardFormatW(L"Paste Succeeded");
    word_1805EC192 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1805EC194 = RegisterClipboardFormatW(L"InShellDragLoop");
    word_1805EC196 = RegisterClipboardFormatW(L"DragContext");
    word_1805EC198 = RegisterClipboardFormatW(L"TargetCLSID");
    word_1805EC19A = RegisterClipboardFormatW(L"Embedded Object");
    word_1805EC19C = RegisterClipboardFormatW(L"Object Descriptor");
    v0 = RegisterClipboardFormatW(L"NotRecyclable");
    dword_1805EC1A2 = 65549;
    word_1805EC19E = v0;
    word_1805EC1A6 = RegisterClipboardFormatW(L"DropEffectFolderList");
    word_1805EC1A8 = RegisterClipboardFormatW(L"Autoplay Enumerated IDList Array");
    word_1805EC1AA = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1805EC1AC = RegisterClipboardFormatW(L"UniformResourceLocatorW");
    g_cfFileAttributes = RegisterClipboardFormatW(L"File Attributes Array");
    g_cfMountedVolume = RegisterClipboardFormatW(L"MountedVolume");
    g_cfDropDescription = RegisterClipboardFormatW(L"DropDescription");
    g_cfDisableDragText = RegisterClipboardFormatW(L"DisableDragText");
    word_1805EC1B0 = RegisterClipboardFormatW(L"AsyncFlag");
    g_cfUIDisplayed = RegisterClipboardFormatW(L"UIDisplayed");
    word_1805EC1B2 = RegisterClipboardFormatW(L"ZoneIdentifier");
    word_1805EC1B4 = RegisterClipboardFormatW(L"FileOpFlags");
    word_1805EC1B6 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
  }
}
