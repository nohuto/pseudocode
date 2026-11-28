/*
 * XREFs of IsDesktopExplorerProcess @ 0x180084160
 * Callers:
 *     ?VerifyFileClassTableIsCurrent@@YA_NXZ @ 0x180012EE0 (-VerifyFileClassTableIsCurrent@@YA_NXZ.c)
 *     IconCacheSave @ 0x180083D70 (IconCacheSave.c)
 *     ?RegisterForHardwareNotifications@CMountPoint@@SAJH@Z @ 0x180083FDC (-RegisterForHardwareNotifications@CMountPoint@@SAJH@Z.c)
 *     ?InitNotificationsThreadID@CMountPoint@@SAJXZ @ 0x1800840CC (-InitNotificationsThreadID@CMountPoint@@SAJXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008E628 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FEE60 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     QueryCancelAutoPlayMsg @ 0x1801EC36C (QueryCancelAutoPlayMsg.c)
 *     ?FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x1802A1060 (-FlashOperationManagerWindow@COperationStatusService@@UEAAJKW4tagOPERATION_STATUS_SERVICE_TOAST_.c)
 *     ?UninitNotificationsThreadID@CMountPoint@@SAXXZ @ 0x180324EC4 (-UninitNotificationsThreadID@CMountPoint@@SAXXZ.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180324FD0 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18032535C (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803255F0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1803259D0 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180325BD0 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x180325D84 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsDesktopExplorerProcess()
{
  return *(_DWORD *)Global_WindowsStorage_esServerMode() == 3;
}
