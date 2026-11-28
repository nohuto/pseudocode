/*
 * XREFs of WPP_SF_S @ 0x18023A104
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x18014AF00 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18022B538 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?_DumpDiscInfo@CCDBurn@@CAJPEBG@Z @ 0x180231190 (-_DumpDiscInfo@CCDBurn@@CAJPEBG@Z.c)
 *     ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z @ 0x180233488 (-_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z.c)
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z @ 0x180236D18 (-_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z @ 0x1802372C0 (-_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z.c)
 *     ?HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z @ 0x18024A458 (-HandleUnrecognizedFileSystem@@YAJPEAUHWND__@@PEAUIUnknown@@DPEAVCMountPoint@@@Z.c)
 *     ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x180284264 (-IsContentIndexed@CMountPoint@@QEAAHXZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x1802A1810 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z @ 0x1802A1A00 (-Init@CAutoPlayParams@@QEAAJPEAVCMountPoint@@PEBGK@Z.c)
 *     ?PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z @ 0x1802A2598 (-PromptUser@CAutoPlayParams@@QEAAJKPEAUHWND__@@@Z.c)
 *     ?_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z @ 0x1802A5D0C (-_ShowCorruptVolumeTaskDialog@CAutoPlayParams@@AEAAJPEAVCMountPoint@@PEAH@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1802EF07C (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1803305B4 (-_ContinueParse@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK.c)
 *     ?_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180332DD4 (-_ParseUrlName@CNetFolder@@AEAAJPEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMIDLIST_RELATIVE@@PEAK@.c)
 *     ?GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ @ 0x18037B000 (-GetRegKey@CMtPtLocal@@UEAAPEAUHKEY__@@XZ.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BDE0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z @ 0x180388610 (-AddSid@CItemSidMapping@@QEAAJPEBGPEAUIEnumString@@@Z.c)
 *     ?IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z @ 0x18038B734 (-IsDifferentUserSidList@CItemSidMapping@@QEAA_NPEAUIPublishedItemDescription@@@Z.c)
 *     ?Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z @ 0x18038BFD0 (-Next@CUserFilesDescriptionEnum@@UEAAJKPEAPEAUIUnknown@@PEAK@Z.c)
 *     ?_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z @ 0x18038E964 (-_GetItemToPublish@CWSDPublisher@@AEAAJPEAUIShellItem@@_NPEAPEAU2@@Z.c)
 *     ?_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z @ 0x18038F480 (-_InitializeMembers@CUserFilesDescriptionEnum@@AEAAJPEAUIHomeGroupStatus@@@Z.c)
 *     ?_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z @ 0x18038F804 (-_IsParentPublished@CWSDPublisher@@AEAA_NPEAUIUsersFilesDescription@@PEAUIShellItem@@@Z.c)
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x180430888 (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18045043C (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180457694 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ @ 0x180464160 (-GetRegKey@CMtPtRemote@@UEAAPEAUHKEY__@@XZ.c)
 *     ?IsSlow@CMtPtRemote@@UEAAHXZ @ 0x1804643B0 (-IsSlow@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180464520 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180475718 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18052BAF0 (-GetBadgeImagePath@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_S(__int64 a1, unsigned __int16 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  const wchar_t *v5; // rax

  if ( a4 && *a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
  }
  if ( a4 )
  {
    v5 = L"<NULL>";
    if ( *a4 )
      v5 = a4;
  }
  else
  {
    v5 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, v5);
}
