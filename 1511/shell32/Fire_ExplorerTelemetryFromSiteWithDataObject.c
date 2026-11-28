/*
 * XREFs of Fire_ExplorerTelemetryFromSiteWithDataObject @ 0x180505DA8
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18007A740 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?DoRename@CDefView@@UEAAJXZ @ 0x18021A190 (-DoRename@CDefView@@UEAAJXZ.c)
 *     ?_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z @ 0x1802526C8 (-_ProcessEditPaste@CDefFolderMenu@@AEAAJH@Z.c)
 *     ?Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803A5A50 (-Drop@CRemovePropertiesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180447F80 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z @ 0x1804ABD84 (-_DoDragDrop@CSendToMenu@@AEAAJPEAUHWND__@@PEAUIDropTarget@@KW4EXPLORER_COMMAND_SQM_ID@@PEBG@Z.c)
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x1804B706C (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Fire_ExplorerTelemetryFromSiteWithShellItemArray @ 0x180505E04 (Fire_ExplorerTelemetryFromSiteWithShellItemArray.c)
 */

__int64 __fastcall Fire_ExplorerTelemetryFromSiteWithDataObject(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // r8
  __int64 v9[5]; // [rsp+20h] [rbp-28h] BYREF

  v9[0] = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v9);
  STORAGE_SHCreateShellItemArrayFromDataObject(a4, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, v9);
  Fire_ExplorerTelemetryFromSiteWithShellItemArray(a1, a2, v7, v9[0]);
  return Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v9);
}
