/*
 * XREFs of ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x18002A838
 * Callers:
 *     ??1CDelegateDropTarget@@MEAA@XZ @ 0x180029C80 (--1CDelegateDropTarget@@MEAA@XZ.c)
 *     ?ReleaseDataObject@CDVDropTarget@@QEAAXXZ @ 0x180029CB8 (-ReleaseDataObject@CDVDropTarget@@QEAAXXZ.c)
 *     ??1CFSDropTarget@@EEAA@XZ @ 0x18002A0E8 (--1CFSDropTarget@@EEAA@XZ.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18002A694 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x180049E6C (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ??1CEncryptionContextMenu@@MEAA@XZ @ 0x18010EC54 (--1CEncryptionContextMenu@@MEAA@XZ.c)
 *     ?_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18010F9F0 (-_OnInvokeCommand@CEncryptionContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z @ 0x1801C6120 (-OnEndLabelEdit@CDefView@@UEAAJPEAUIItem@@PEBGW4RenameOperationStatus@@@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x1801FE710 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?DragLeave@CDragDropHelper@@UEAAJXZ @ 0x180217180 (-DragLeave@CDragDropHelper@@UEAAJXZ.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802639B0 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ @ 0x18026F630 (-DragLeave@CUsersLibrariesDropTarget@@UEAAJXZ.c)
 *     ??1CPFDropTarget@@EEAA@XZ @ 0x180293B9C (--1CPFDropTarget@@EEAA@XZ.c)
 *     ?DragLeave@CPFDropTarget@@UEAAJXZ @ 0x1802944B0 (-DragLeave@CPFDropTarget@@UEAAJXZ.c)
 *     ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x18029A0FC (--$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z.c)
 *     ?DragLeave@CBitBucketDropTarget@@UEAAJXZ @ 0x1802B9990 (-DragLeave@CBitBucketDropTarget@@UEAAJXZ.c)
 *     ??1CSummaryPage@@EEAA@XZ @ 0x1802CD070 (--1CSummaryPage@@EEAA@XZ.c)
 *     ??_GCExeDropTarget@@EEAAPEAXI@Z @ 0x1802EBB00 (--_GCExeDropTarget@@EEAAPEAXI@Z.c)
 *     ?DragLeave@CExeDropTarget@@UEAAJXZ @ 0x1802EBC60 (-DragLeave@CExeDropTarget@@UEAAJXZ.c)
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1802EBCB0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CMergedFldrDropTarget@@UEAAJXZ @ 0x1802EF240 (-DragLeave@CMergedFldrDropTarget@@UEAAJXZ.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18034EC90 (--1CFolderMenu@@EEAA@XZ.c)
 *     ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1803B82A8 (-_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ??_GCFSDropTargetHelper@@QEAAPEAXI@Z @ 0x1803B8CE0 (--_GCFSDropTargetHelper@@QEAAPEAXI@Z.c)
 *     ?DragLeave@CFSDropTarget@@UEAAJXZ @ 0x1803B93B0 (-DragLeave@CFSDropTarget@@UEAAJXZ.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803B9460 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragLeave@CIDLDropTarget@@UEAAJXZ @ 0x1803D9C70 (-DragLeave@CIDLDropTarget@@UEAAJXZ.c)
 *     ??_ECCopyThread@@EEAAPEAXI@Z @ 0x180416B20 (--_ECCopyThread@@EEAAPEAXI@Z.c)
 *     ?DoAsyncCopy@CCopyThread@@QEAAJXZ @ 0x180416BE8 (-DoAsyncCopy@CCopyThread@@QEAAJXZ.c)
 *     ??_ECCopyAsPathMenu@@EEAAPEAXI@Z @ 0x18042E8A0 (--_ECCopyAsPathMenu@@EEAAPEAXI@Z.c)
 *     ??_ECCopyMoveToMenu@@EEAAPEAXI@Z @ 0x18042E968 (--_ECCopyMoveToMenu@@EEAAPEAXI@Z.c)
 *     ?DragLeave@CMenuSFToolbar@@UEAAJXZ @ 0x1804A8020 (-DragLeave@CMenuSFToolbar@@UEAAJXZ.c)
 *     ?DragLeave@CDelegateDropTarget@@UEAAJXZ @ 0x1804BFE20 (-DragLeave@CDelegateDropTarget@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
