/*
 * XREFs of ??0?$CComQIPtr@UIObjectArray@@$1?_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9@@3U__s_GUID@@B@ATL@@QEAA@PEAUIObjectArray@@@Z @ 0x18013E144
 * Callers:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9950 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ??0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@Z @ 0x18011CC7C (--0CStatusBarPropertyStore@@AEAA@PEAUIShellItem2@@PEAUIShellItemArray@@I1IAEBU_tagpropertykey@@@.c)
 *     ?_OnDefaultCommand@CDefView@@AEAAJXZ @ 0x18015CE8C (-_OnDefaultCommand@CDefView@@AEAAJXZ.c)
 *     ??0COperationStatusTile@@AEAA@PEAUHWND__@@KPEAUIOperationDataReader@@PEAVCTileNotificationsBase@@0@Z @ 0x180166088 (--0COperationStatusTile@@AEAA@PEAUHWND__@@KPEAUIOperationDataReader@@PEAVCTileNotificationsBase@.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x180254050 (-InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ.c)
 *     CreateInstance_COpenWithExplorerCommandEnumerator_ @ 0x1802CD724 (CreateInstance_COpenWithExplorerCommandEnumerator_.c)
 *     CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem_____ptr64_ @ 0x1802CDC7C (CreateInstanceWithParam_COpenWithExplorerCommandEnumerator_IShellItem_____ptr64_.c)
 *     ?SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802EB6D0 (-SuspendChild@LegacyInterruptSource@@UEAAJW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreateInstance_CIconSizeCommand_ @ 0x180341754 (CreateInstance_CIconSizeCommand_.c)
 *     ??0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z @ 0x180342060 (--0CSelectIconSizeCommand@@QEAA@AEBUICON_SIZE_PARAM@@@Z.c)
 *     ?s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x180362E00 (-s_EditSubclassProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180362E70 (-s_OuterWindowProc@CMVPEditControl@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEBGKU_FILETIME@@@Z @ 0x180487078 (-_AddExtractToDSA@CFolderThumbnail@@AEAAXPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwned@.c)
 *     ?CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1804B7B70 (-CCopyMoveToItem_CreateInstance@@YAJPEAUIShellItem@@_NAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ @ 0x1804EA930 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z @ 0x1804EB944 (-_DoWork@CLocalMetadataResultsTask@@AEAAJIPEBQEBGPEBG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall ATL::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>::CComQIPtr<IObjectArray,&__s_GUID const _GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
