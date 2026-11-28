/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180029A78
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180056838 (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800D8920 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803275B0 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803276D8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180327BD0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180327EA0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D1EF0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800284C8 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z @ 0x1800284DC (-RemovePathLookupEntry@CDriveLetterCache@@QEAAXPEAVCMountPoint@@@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180028560 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800285CC (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x18002886C (--0CMtPtLocal@@QEAA@XZ.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x180028914 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180029B9C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     IsDesktopExplorerProcess @ 0x18009B510 (IsDesktopExplorerProcess.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1803274E8 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x180328364 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C0024 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(LPCWSTR lpString2, struct CVolume *a2)
{
  int v4; // ebp
  CMtPtLocal *v5; // rax
  __int64 v6; // rcx
  CMtPtLocal *v7; // rsi
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  struct CMountPoint **DriveLetterData; // rax
  CMountPoint **v11; // r14
  __int64 v12; // rbx
  unsigned int v13; // eax
  __int64 v15; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(lpString2, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Start);
  v4 = -2147024882;
  v5 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v7 = CMtPtLocal::CMtPtLocal(v5);
  else
    v7 = 0LL;
  if ( v7 )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint();
      DriveNumberW = PathGetDriveNumberW(lpString2);
      DriveLetterData = (struct CMountPoint **)CDriveLetterCache::GetDriveLetterData(
                                                 (CDriveLetterCache *)(v8 + 264),
                                                 DriveNumberW);
      v11 = DriveLetterData;
      if ( DriveLetterData )
      {
        CDriveLetterCache::RemovePathLookupEntry((CDriveLetterCache *)(v8 + 264), *DriveLetterData);
        SafeRelease<CMtPtLocal>(v11);
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(lpString2);
    }
    v4 = CMtPtLocal::_InitWithVolume(v7, lpString2, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)CMountPoint::IsDriveLetter(lpString2) )
      {
        v12 = Global_WindowsStorage_Untyped_MountPoint();
        v13 = PathGetDriveNumberW(lpString2);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v12 + 264), v13, v7);
      }
      else
      {
        v4 = CMountPoint::_AddMountPointForFolder(v7);
        if ( (unsigned int)IsDesktopExplorerProcess() )
        {
          v15 = Global_WindowsStorage_Untyped_MountPoint();
          CRegSupport::RSSetTextValue((CRegSupport *)(v15 + 1176), 0LL, lpString2, &pszPath, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop);
  return (unsigned int)v4;
}
