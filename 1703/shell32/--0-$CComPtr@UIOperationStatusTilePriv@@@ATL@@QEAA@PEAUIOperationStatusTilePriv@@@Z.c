/*
 * XREFs of ??0?$CComPtr@UIOperationStatusTilePriv@@@ATL@@QEAA@PEAUIOperationStatusTilePriv@@@Z @ 0x1800FC468
 * Callers:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18003ED7C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x180195548 (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x18021DAF4 (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem_____ptr64_ @ 0x18021E0A0 (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem_____ptr64_.c)
 *     CreateInstance_CIconSizeCommand_ @ 0x18029F088 (CreateInstance_CIconSizeCommand_.c)
 *     ??0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z @ 0x18029F9DC (--0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z.c)
 *     ??0COperationStatusTile@@AEAA@PEAUHWND__@@KPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z @ 0x1802A27FC (--0COperationStatusTile@@AEAA@PEAUHWND__@@KPEAUIOperationDataReader@@PEAVCTileNotificationsBase@.c)
 *     ?_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z @ 0x1802AA308 (-_AddTileForPendingRemoval@COperationStatusService@@AEAAJPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1802CDDD0 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802CDE40 (-s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x1803F9D44 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180431EFC (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x18046B8F0 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x18046CA04 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x18046DCA0 (-InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComPtr<IOperationStatusTilePriv>::CComPtr<IOperationStatusTilePriv>(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
