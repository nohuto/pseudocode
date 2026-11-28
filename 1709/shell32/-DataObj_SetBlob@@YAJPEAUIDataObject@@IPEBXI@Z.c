/*
 * XREFs of ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x1801BFE24
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180048D90 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z @ 0x1801C02FC (-DragOver@CDVDropTarget@@QEAAJKU_POINTL@@PEAK@Z.c)
 *     ?RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z @ 0x1801C716C (-RemoveDescriptionFromDataObject@@YAXPEAUIDataObject@@I@Z.c)
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801C7A50 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801CC918 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801CE528 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z @ 0x1801E6074 (-SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z.c)
 *     SHGetAttributesFromDataObject @ 0x1801ECE80 (SHGetAttributesFromDataObject.c)
 *     SimulateDropWithPasteSucceeded @ 0x1801EDFA0 (SimulateDropWithPasteSucceeded.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180216F58 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z @ 0x18026FBEC (-_TransferDescription@CUsersLibrariesDropTarget@@AEAAXPEAUIDataObject@@0@Z.c)
 *     ?DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802943A0 (-DragEnter@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1802944B0 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ?_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z @ 0x1802965B4 (-_SubstituteDescriptionOnDataObject@CPFDropTarget@@AEAAXKPEAUIDataObject@@@Z.c)
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802B99E0 (-Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x1802BACB4 (-_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ.c)
 *     ?_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z @ 0x1802EBFA8 (-_AddDescriptionToDataObject@CExeDropTarget@@AEAAXK@Z.c)
 *     ?_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ @ 0x1802F27DC (-_DestroyDropEffectFolders@CMergedFldrDropTarget@@AEAAXXZ.c)
 *     ?_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ @ 0x1802F401C (-_SetDropEffectFolders@CMergedFldrDropTarget@@AEAAJXZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B9460 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1803BA254 (-_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803BB0E4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z @ 0x1803BD144 (-_PrepLogicalEffect@CFSDropTarget@@AEAAXPEAK@Z.c)
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180416C8C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x18042A350 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180463E90 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x18048F2F0 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x18049C180 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1804A86E0 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 * Callees:
 *     ?DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z @ 0x18000DA90 (-DataObj_SetGlobal@@YAJPEAUIDataObject@@IPEAX@Z.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
 */

__int64 __fastcall DataObj_SetBlob(struct IDataObject *a1, CLIPFORMAT a2, const void *Src, size_t Size)
{
  unsigned int v5; // esi
  int v8; // edi
  HBITMAP v9; // rax
  HBITMAP v10; // rbx

  v5 = Size;
  v8 = -2147024882;
  v9 = (HBITMAP)GlobalAlloc(0x40u, (unsigned int)Size);
  v10 = v9;
  if ( v9 )
  {
    memcpy_0(v9, Src, v5);
    v8 = DataObj_SetGlobal(a1, a2, v10);
    if ( v8 < 0 )
      GlobalFree(v10);
  }
  return (unsigned int)v8;
}
