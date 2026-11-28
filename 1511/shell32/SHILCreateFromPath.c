/*
 * XREFs of SHILCreateFromPath @ 0x1800D7230
 * Callers:
 *     ILCreateFromPathW @ 0x1800D71E0 (ILCreateFromPathW.c)
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18022BA00 (-DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z @ 0x18022E0C4 (-_AddStagedFilesToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@@Z.c)
 *     ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233A80 (-_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233AF8 (-_GetIDListForStagingFolder@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180233B58 (-_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802492E0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275A80 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z @ 0x1802C7470 (-GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z.c)
 *     ?OnINVOKECOMMAND@CBriefcaseViewCB@@AEAAJKI@Z @ 0x1802F8EE4 (-OnINVOKECOMMAND@CBriefcaseViewCB@@AEAAJKI@Z.c)
 *     ?CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x1803C5730 (-CreateStream@CDynamicStorage@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?_EnsureDirectory@CDynamicStorage@@AEAAJXZ @ 0x1803C63EC (-_EnsureDirectory@CDynamicStorage@@AEAAJXZ.c)
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x18041C78C (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804A326C (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     BindToGetFolderAndPidl @ 0x1804F76C8 (BindToGetFolderAndPidl.c)
 * Callees:
 *     ILCreateFromPathEx @ 0x1800D7254 (ILCreateFromPathEx.c)
 */

HRESULT __stdcall SHILCreateFromPath(PCWSTR pszPath, LPITEMIDLIST *ppidl, DWORD *rgfInOut)
{
  return ILCreateFromPathEx(pszPath, rgfInOut);
}
