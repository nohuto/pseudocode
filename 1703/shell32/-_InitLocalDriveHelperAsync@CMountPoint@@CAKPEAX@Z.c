/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1803280D0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x180056320 (DPA_DestroyCallback.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803276D8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180327A90 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x180327DE0 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
 */

__int64 __fastcall CMountPoint::_InitLocalDriveHelperAsync(__int64 a1)
{
  int v1; // ebx
  struct _DPA *v2; // rcx
  _RTL_RUN_ONCE *v3; // rax
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  _RTL_RUN_ONCE *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdi

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_MountPoint_InitLocalDriveThread_Start);
  v1 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
    v1 = CMountPoint::_EnumVolumesNonPrimaryProcess(v3 + 7);
    if ( v1 >= 0 )
    {
      v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v2);
      v1 = CMountPoint::_EnumMountPointsNonPrimaryProcess(v4 + 7);
      if ( v1 < 0 )
      {
        v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
        v2 = *(struct _DPA **)(v9 + 224);
        if ( v2 )
        {
          g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0LL);
          *(_QWORD *)(v9 + 224) = 0LL;
        }
      }
      else
      {
        v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v5);
        CMountPoint::_HandleSubstDrives(v6 + 7);
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v7) + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v8) + 1112) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)v2, &ShellTask_MountPoint_InitLocalDriveThread_Stop);
  return (unsigned int)v1;
}
