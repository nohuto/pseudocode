/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180149954
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AF3FC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180147EEC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180148820 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18014A460 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1802EF2DC (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1802EF5A8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180457694 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x180148FF0 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1801498B4 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180149A60 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180149E98 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1802EF214 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1802EFB70 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180434398 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(WCHAR *lpString2, struct CVolume *a2)
{
  int v4; // ebp
  CMtPtLocal *v5; // rax
  CMtPtLocal *v6; // rsi
  __int64 v7; // rcx
  __int64 v8; // rbx
  int DriveNumberW; // eax
  __int64 v10; // rcx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v14; // rcx
  __int64 v15; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Start);
  v4 = -2147024882;
  v5 = (CMtPtLocal *)DirectUI::HAllocAndZero((DirectUI *)0x258);
  if ( v5 )
    v6 = CMtPtLocal::CMtPtLocal(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
      DriveNumberW = PathGetDriveNumberW(lpString2);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v8 + 264), DriveNumberW, 0LL);
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(lpString2);
    }
    v4 = CMtPtLocal::_InitWithVolume(v6, (char *)lpString2, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
        v12 = PathGetDriveNumberW(lpString2);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v11 + 264), v12, v6);
      }
      else
      {
        v4 = CMountPoint::_AddMountPointForFolder(v6);
        if ( IsDesktopExplorerProcess() )
        {
          v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
          CRegSupport::RSSetTextValue((CRegSupport *)(v15 + 1176), 0LL, lpString2, &pvParam, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v6);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop);
  return (unsigned int)v4;
}
