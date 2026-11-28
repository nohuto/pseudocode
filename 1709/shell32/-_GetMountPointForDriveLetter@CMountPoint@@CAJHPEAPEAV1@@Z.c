/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800A81E0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800EEF64 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180017BF8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18001A6E0 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z @ 0x18001AFE8 (--$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18008E45C (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008E628 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18008E7DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18008E8FC (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18008E928 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800FD18C (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1802E40A8 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180324E08 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1803258C0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180325BD0 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18040B03C (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(__int64 a1, struct CMountPoint **a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  CMountPoint *v12; // rbx
  CMountPoint **v13; // rdx
  DWORD v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 result; // rax
  int v18; // eax
  __int64 v19; // rax
  unsigned __int16 *v20; // rax
  LPCWSTR *VolumeByMtPt; // rax
  CVolume *v22; // rsi
  int v23; // ebx
  __int64 v24; // rcx
  __int64 v25; // rax
  struct CMtPtLocal *Remote; // rax
  DWORD LogicalDrives; // r12d
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // ebx
  __int64 v34; // rcx
  _RTL_RUN_ONCE *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  const WCHAR *v40; // rax
  UINT DriveTypeW; // eax
  CMountPoint *v42; // [rsp+40h] [rbp-30h] BYREF
  CVolume *v43; // [rsp+48h] [rbp-28h] BYREF
  WCHAR v44; // [rsp+50h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0;
  v3 = (int)a1;
  *a2 = 0LL;
  v5 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v7 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
    v7 = v5 + 32 * v3 + 264;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    if ( !v7 || (v8 = 1, !*(_QWORD *)(v7 + 8)) )
      v8 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_esServerMode() == 3 )
    {
LABEL_8:
      if ( !v8 )
        goto LABEL_9;
LABEL_53:
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1104) )
        CMountPoint::_InitNetDrives();
      v32 = Global_WindowsStorage_Untyped_MountPoint(v31);
      Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v32 + 264), v3);
      goto LABEL_35;
    }
    LogicalDrives = GetLogicalDrives();
    do
    {
      v28 = Global_WindowsStorage_Untyped_MountPoint(v9);
      if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v28 + 264), v2) + 4) )
      {
        v9 = (unsigned int)v3;
        LogicalDrives |= 1 << v3;
      }
      ++v2;
    }
    while ( v2 < 0x1A );
    if ( v8 )
    {
      if ( _bittest((const int *)&LogicalDrives, v3) )
      {
        if ( !*(_DWORD *)(v7 + 16) && DriveType(v3) != 4 )
          v8 = 0;
        if ( v8 )
          goto LABEL_53;
      }
      v29 = Global_WindowsStorage_Untyped_MountPoint(v9);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v29 + 264), v3, 0LL);
    }
    else if ( _bittest((const int *)&LogicalDrives, v3) && (*(_DWORD *)(v7 + 16) || DriveType(v3) == 4) )
    {
      CMtPtRemote::_DeleteAllMtPtsAndShares();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v30) + 1104) = 0;
      CMountPoint::_InitNetDrives();
      v8 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v18 = DriveType(v3);
    if ( v18 == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() >= 0 && v7 && *(_QWORD *)(v7 + 8) )
        goto LABEL_53;
    }
    else if ( v18 == 4 )
    {
      goto LABEL_53;
    }
  }
LABEL_9:
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1108) )
  {
    if ( IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v33 = 0;
      v35 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v34);
      CCritSecDelayInitBase::Enter(v35 + 7);
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v36) + 1112) )
      {
        v33 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v37) + 1112) = 1;
      }
      v38 = Global_WindowsStorage_Untyped_MountPoint(v37);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v38 + 56));
      if ( v33 )
        SHQueueUserWorkItem(CMountPoint::_InitLocalDriveHelperAsync, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
    }
  }
  v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
  v12 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v13 = (CMountPoint **)(v11 + 32 * v3 + 264);
    if ( v13 )
    {
      if ( *v13 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v13 + 12, 1u);
        v12 = *v13;
      }
    }
  }
  v42 = v12;
  v14 = GetLogicalDrives();
  if ( !v12 )
  {
    if ( !_bittest((const int *)&v14, v3) )
      goto LABEL_19;
    v40 = PathBuildRootW(&v44, v3);
    DriveTypeW = GetDriveTypeW(v40);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_19;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&v44, &v43) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&v44);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&v44, v43);
      CVolume::Release(v43);
    }
LABEL_34:
    v25 = Global_WindowsStorage_Untyped_MountPoint(v24);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v25 + 264), v3);
LABEL_35:
    v12 = Remote;
    goto LABEL_19;
  }
  if ( !_bittest((const int *)&v14, v3) )
  {
    v39 = Global_WindowsStorage_Untyped_MountPoint(v15);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v39 + 264), v3, 0LL);
    SafeRelease<CMountPoint>(&v42);
    v12 = v42;
  }
  if ( v12 && (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v12 + 608LL))(v12) )
  {
    v19 = Global_WindowsStorage_Untyped_MountPoint(v16);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v19 + 264), v3, 0LL);
    v20 = PathBuildRootW(&pszRoot, v3);
    VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v20);
    v22 = (CVolume *)VolumeByMtPt;
    if ( VolumeByMtPt )
    {
      v23 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, (struct CVolume *)VolumeByMtPt);
      CVolume::Release(v22);
    }
    else
    {
      v23 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
    }
    SafeRelease<CMountPoint>(&v42);
    if ( v23 < 0 )
    {
      v12 = v42;
      goto LABEL_19;
    }
    goto LABEL_34;
  }
LABEL_19:
  result = 2147500037LL;
  if ( v12 )
  {
    *a2 = v12;
    return 0LL;
  }
  return result;
}
