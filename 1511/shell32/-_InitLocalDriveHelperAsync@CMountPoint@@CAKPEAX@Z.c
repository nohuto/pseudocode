/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x180148000
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x1801480A0 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180148524 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180148820 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z @ 0x18014B218 (-DestroyCallback@-$CDPA@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolum.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDriveHelperAsync(void *a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MountPoint_InitLocalDriveThread_Start);
  v1 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
    v1 = CMountPoint::_EnumVolumesNonPrimaryProcess((PVOID)(v3 + 56));
    if ( v1 >= 0 )
    {
      v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
      v1 = CMountPoint::_EnumMountPointsNonPrimaryProcess((PVOID)(v5 + 56));
      v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
      if ( v1 < 0 )
      {
        CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback(v7 + 224);
      }
      else
      {
        CMountPoint::_HandleSubstDrives((PVOID)(v7 + 56));
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1112) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_MountPoint_InitLocalDriveThread_Stop);
  return (unsigned int)v1;
}
