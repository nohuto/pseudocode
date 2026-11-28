/*
 * XREFs of SHGetItemArrayFromDataObj @ 0x1800B936C
 * Callers:
 *     DataObj_GetIDList @ 0x1800B9230 (DataObj_GetIDList.c)
 *     EnumShellItemsFromHIDADataObject @ 0x1802443FC (EnumShellItemsFromHIDADataObject.c)
 *     ?Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180250F60 (-Initialize@CContextMenuExtensionImpl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     SHCreateLinksEx @ 0x1802822B0 (SHCreateLinksEx.c)
 *     ?CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z @ 0x18029A938 (-CreateHDrop@CFSIDLData@@QEAAJPEAUtagSTGMEDIUM@@H@Z.c)
 *     ?GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z @ 0x18029B314 (-GetFileContents@CFSIDLData@@AEAAJJPEAUtagSTGMEDIUM@@@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18029BB5C (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 *     ?_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z @ 0x1802CC634 (-_GetCaption@@YAJPEAUIDataObject@@PEAGI@Z.c)
 *     ?_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@@Z @ 0x1802CC730 (-_SetPropertySheetIcon@@YAHPEAUIDataObject@@PEAU_ITEMIDLIST_ABSOLUTE@@PEAU_PROPSHEETHEADERW_V2@@.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1802E940C (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z @ 0x1802F7E60 (-CBriefcaseData_GetBriefObj@@YAJPEAUIDataObject@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ @ 0x180331B3C (-_IsFileSystemDataObject@CNetFolderDataObj@@AEAAJXZ.c)
 *     ?_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180331C40 (-_ItemDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180333400 (-_PrinterDFMCallBack@CNetFolder@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x180371CF8 (-_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1803C0D84 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180448544 (-HIDAToIDArray@@YAHPEAUIDataObject@@PEAPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180449CE0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z @ 0x18044AD94 (-_GetAllowedHIDAEffects@CFSDropTarget@@AEAAKPEAUIDataObject@@@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B564 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     DataObj_CopyHIDA @ 0x1804F7054 (DataObj_CopyHIDA.c)
 *     DataObj_GetFolderIDList @ 0x1804F72B0 (DataObj_GetFolderIDList.c)
 *     DataObj_GetHIDA @ 0x1804F7318 (DataObj_GetHIDA.c)
 *     DataObj_GetHIDACount @ 0x1804F7340 (DataObj_GetHIDACount.c)
 *     SHInvokeCommandOnDataObject @ 0x1804F8898 (SHInvokeCommandOnDataObject.c)
 *     ?DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180553F70 (-DragEnter@CMenuSFToolbar@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     sub_1800B9458 @ 0x1800B9458 (sub_1800B9458.c)
 */

__int64 __fastcall SHGetItemArrayFromDataObj(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx

  sub_1800B9458();
  return SHGetItemArrayFromDataObjEx(a1, v6, a2, a3);
}
