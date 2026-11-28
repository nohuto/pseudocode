/*
 * XREFs of IsDesktopExplorerProcess @ 0x1800AAD40
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180029C64 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     IconCacheSave @ 0x18008A0E8 (IconCacheSave.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x18008D61C (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x18008D718 (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AD59C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x180161CC0 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     QueryCancelAutoPlayMsg @ 0x1802A294C (QueryCancelAutoPlayMsg.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x1803BACD4 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BADE8 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BAF14 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803BB06C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1803BB284 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803BB384 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1803BB540 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
