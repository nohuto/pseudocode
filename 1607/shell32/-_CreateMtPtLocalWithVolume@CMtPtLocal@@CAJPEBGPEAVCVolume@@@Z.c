/*
 * XREFs of ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AD59C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18012DD5C (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18013BD54 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18013BFB0 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BADE8 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803BB06C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180462298 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x1800AD8DC (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800AD9CC (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z @ 0x1800ADC30 (-_InitWithVolume@CMtPtLocal@@AEAAJPEBGPEAVCVolume@@@Z.c)
 *     ??0CMtPtLocal@@QEAA@XZ @ 0x1800ADDA4 (--0CMtPtLocal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1803BAD20 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x1803BB540 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x180452C78 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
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
    TemplateEventDescriptor(a1, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Start);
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
        if ( (unsigned int)IsDesktopExplorerProcess() )
        {
          v13 = Global_WindowsStorage_Untyped_MountPoint();
          CRegSupport::RSSetTextValue((CRegSupport *)(v13 + 1176), 0LL, a1, &pszPath, 0xFFFFFFFF);
        }
      }
    }
    CMountPoint::Release(v7);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v6, &Shell32_MountPoint_CreateMtPtLocalWithVolume_Stop);
  return (unsigned int)v4;
}
