/*
 * XREFs of ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D750 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x180090334 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x1800B9EA8 (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x1800BCB78 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x1800C14BC (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x180110890 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180111630 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1801C5930 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1801FD580 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x1802165A0 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180266AE0 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x180272FD0 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x1802974CC (--1CPFDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x180297DE0 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x18029D96C (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1802BBA40 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1802CF54C (--1CSummaryPage@@EEAA@XZ.c)
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1802EDB70 (--_GCExeDropTarget@@EEAAPEAXI@Z.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802EDCD0 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EDD20 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1802F1440 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1803508B0 (--1CFolderMenu@@EEAA@XZ.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803B3D18 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1803B4858 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1803B4F20 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B4FD0 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x1803D6EA0 (-DragLeave@CIDLDropTarget@@UEAAJXZ.c)
 *     ??_ECCopyThread@@EEAAPEAXI@Z @ 0x1804142E0 (--_ECCopyThread@@EEAAPEAXI@Z.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x1804143A8 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x180431A20 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x180431AE8 (--_ECCopyMoveToMenu@@EEAAPEAXI@Z.c)
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x1804A59E0 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1804BDBE0 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SafeRelease<IDataObject>(CIDLDataObj **a1)
{
  CIDLDataObj *v1; // rdx
  __int64 (__fastcall *v2)(CIDLDataObj *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CIDLDataObj *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CIDLDataObj::Release )
      CIDLDataObj::Release(v1);
    else
      v2(v1);
  }
}
