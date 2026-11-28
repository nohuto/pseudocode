/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x18013BE60
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x18013BF00 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18013BFB0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z @ 0x18013C1E8 (-DestroyCallback@-$CDPA@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolum.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18013C24C (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDriveHelperAsync(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_MountPoint_InitLocalDriveThread_Start);
  v1 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v3 = Global_WindowsStorage_Untyped_MountPoint(v2);
    v1 = CMountPoint::_EnumVolumesNonPrimaryProcess((PVOID)(v3 + 56));
    if ( v1 >= 0 )
    {
      v4 = Global_WindowsStorage_Untyped_MountPoint(v2);
      v1 = CMountPoint::_EnumMountPointsNonPrimaryProcess((PVOID)(v4 + 56));
      v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
      if ( v1 < 0 )
      {
        CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback(v6 + 224);
      }
      else
      {
        CMountPoint::_HandleSubstDrives((PVOID)(v6 + 56));
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1112) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_MountPoint_InitLocalDriveThread_Stop);
  return (unsigned int)v1;
}
