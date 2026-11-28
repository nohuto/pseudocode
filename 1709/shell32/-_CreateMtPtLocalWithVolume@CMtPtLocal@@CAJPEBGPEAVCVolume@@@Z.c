/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008E628
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EDFB4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180324FD0 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803250F8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803255F0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1803258C0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D56C0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x18008DFBC (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x18008E25C (--0CMtPtLocal@@QEAA@XZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18008E734 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x18008E9C0 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x180324F08 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x180325D84 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803C4574 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateMtPtLocalWithVolume(const unsigned __int16 *a1, struct CVolume *a2)
{
  int v4; // ebp
  CMtPtLocal *v5; // rax
  __int64 v6; // rcx
  CMtPtLocal *v7; // rsi
  __int64 v8; // rbx
  int DriveNumberW; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 v13; // rax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_CreateMtPtLocalWithVolume_Start);
  v4 = -2147024882;
  v5 = (CMtPtLocal *)operator new(0x258uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
    v7 = CMtPtLocal::CMtPtLocal(v5);
  else
    v7 = 0LL;
  if ( v7 )
  {
    if ( (unsigned int)CMountPoint::IsDriveLetter(a1) )
    {
      v8 = Global_WindowsStorage_Untyped_MountPoint();
      DriveNumberW = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v8 + 264), DriveNumberW, 0LL);
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(a1);
    }
    v4 = CMtPtLocal::_InitWithVolume(v7, a1, a2);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)CMountPoint::IsDriveLetter(a1) )
      {
        v10 = Global_WindowsStorage_Untyped_MountPoint();
        v11 = PathGetDriveNumberW(a1);
        CDriveLetterCache::SetLocal((CDriveLetterCache *)(v10 + 264), v11, v7);
      }
      else
      {
        v4 = CMountPoint::_AddMountPointForFolder(v7);
        if ( IsDesktopExplorerProcess() )
        {
          v13 = Global_WindowsStorage_Untyped_MountPoint();
          CRegSupport::RSSetTextValue((CRegSupport *)(v13 + 1176), 0LL, a1, &pszStart, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v6, (__int64)&Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop);
  return (unsigned int)v4;
}
