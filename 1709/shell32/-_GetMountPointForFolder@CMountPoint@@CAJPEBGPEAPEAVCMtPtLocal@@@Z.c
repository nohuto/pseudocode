/*
 * XREFs of ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803255F0
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180017BF8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18008E45C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008E628 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x18008EA04 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800FD18C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180325754 (-_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180325BD0 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z @ 0x180325D84 (-_RemoveLocalMountPoint@CMountPoint@@KAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForFolder(WCHAR *a1, struct CMtPtLocal **a2)
{
  __int64 v4; // rcx
  _RTL_RUN_ONCE *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  struct CMtPtLocal *v9; // rdi
  LPCWSTR *VolumeByMtPt; // rax
  CVolume *v11; // rdi
  _RTL_CRITICAL_SECTION *v12; // rax
  __int64 result; // rax
  struct CMtPtLocal *v14; // [rsp+48h] [rbp+28h] BYREF
  CVolume *v15; // [rsp+50h] [rbp+30h] BYREF

  *a2 = 0LL;
  v14 = 0LL;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1108) )
    CMountPoint::_InitLocalDrives();
  v5 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
  CCritSecDelayInitBase::Enter(v5);
  CMountPoint::_GetMountPointForFolderFromCache(a1, &v14);
  if ( IsDesktopExplorerProcess() )
  {
LABEL_11:
    v9 = v14;
    goto LABEL_12;
  }
  v7 = Global_WindowsStorage_Untyped_MountPoint(v6);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *))(*(_QWORD *)(v7 + 1272) + 8LL))(v7 + 1272, 0LL, a1);
  v9 = v14;
  if ( v14 )
  {
    if ( v8 )
    {
      if ( !(*(unsigned int (__fastcall **)(struct CMtPtLocal *))(*(_QWORD *)v14 + 608LL))(v14) )
        goto LABEL_12;
      SafeRelease<CMtPtLocal>(&v14);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(a1);
      v11 = (CVolume *)VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, (struct CVolume *)VolumeByMtPt) >= 0 )
          CMountPoint::_GetMountPointForFolderFromCache(a1, &v14);
        CVolume::Release(v11);
      }
    }
    else
    {
      CMountPoint::_RemoveLocalMountPoint(a1);
      SafeRelease<CMtPtLocal>(&v14);
    }
    goto LABEL_11;
  }
  if ( v8 && (int)CMtPtLocal::_CreateVolumeFromReg((char *)a1, &v15) >= 0 )
  {
    if ( (int)CMtPtLocal::_CreateMtPtLocalWithVolume(a1, v15) >= 0 )
    {
      CMountPoint::_GetMountPointForFolderFromCache(a1, &v14);
      v9 = v14;
    }
    CVolume::Release(v15);
  }
LABEL_12:
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection(v12);
  result = 2147500037LL;
  if ( v9 )
  {
    *a2 = v9;
    return 0LL;
  }
  return result;
}
