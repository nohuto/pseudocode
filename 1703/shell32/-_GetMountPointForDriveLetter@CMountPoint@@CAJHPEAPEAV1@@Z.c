/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x180056838
 * Callers:
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x180055FE0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800578C0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800D8544 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18001B2F0 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18001D4D4 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18001D500 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z @ 0x18001E0D8 (--$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800283A8 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800284C8 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800286D0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x1800298B0 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180029A78 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     IsDesktopExplorerProcess @ 0x18009B510 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x1800FA0FC (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1802E5E58 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803273E8 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180327EA0 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803281B0 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18040899C (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(__int64 a1, struct CMountPoint **a2)
{
  unsigned int v2; // r15d
  __int64 v3; // rdi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  CMountPoint *v12; // rbx
  CMountPoint **v13; // rdx
  DWORD v14; // eax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(CMtPtLocal *); // rax
  __int64 v18; // rcx
  __int64 result; // rax
  int v20; // ebx
  __int64 v21; // rax
  unsigned __int16 *v22; // rax
  LPCWSTR *VolumeByMtPt; // rax
  CVolume *v24; // rsi
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rax
  struct CMtPtLocal *Remote; // rax
  DWORD LogicalDrives; // r12d
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  const WCHAR *v42; // rax
  UINT DriveTypeW; // eax
  CMountPoint *v44; // [rsp+40h] [rbp-30h] BYREF
  CVolume *v45; // [rsp+48h] [rbp-28h] BYREF
  WCHAR String2; // [rsp+50h] [rbp-20h] BYREF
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
    if ( !v7 || (v20 = 1, !*(_QWORD *)(v7 + 8)) )
      v20 = 0;
    if ( *(_DWORD *)Global_WindowsStorage_esServerMode() != 3 )
    {
      LogicalDrives = GetLogicalDrives();
      do
      {
        v30 = Global_WindowsStorage_Untyped_MountPoint(v9);
        if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v30 + 264), v2) + 4) )
        {
          v9 = (unsigned int)v3;
          LogicalDrives |= 1 << v3;
        }
        ++v2;
      }
      while ( v2 < 0x1A );
      if ( v20 )
      {
        if ( _bittest((const int *)&LogicalDrives, v3) )
        {
          if ( !*(_DWORD *)(v7 + 16) && DriveType(v3) != 4 )
            v20 = 0;
          if ( v20 )
            goto LABEL_56;
        }
        v31 = Global_WindowsStorage_Untyped_MountPoint(v9);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v31 + 264), v3, 0LL);
        goto LABEL_6;
      }
      if ( !_bittest((const int *)&LogicalDrives, v3) || !*(_DWORD *)(v7 + 16) && DriveType(v3) != 4 )
        goto LABEL_6;
      CMtPtRemote::_DeleteAllMtPtsAndShares();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v32) + 1104) = 0;
      CMountPoint::_InitNetDrives();
      v20 = 1;
    }
    if ( v20 )
      goto LABEL_56;
  }
  else
  {
    v8 = DriveType(v3);
    if ( v8 != 1 )
    {
      if ( v8 != 4 )
        goto LABEL_6;
LABEL_56:
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1104) )
        CMountPoint::_InitNetDrives();
      v34 = Global_WindowsStorage_Untyped_MountPoint(v33);
      Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v34 + 264), v3);
      goto LABEL_38;
    }
    if ( (int)CMountPoint::_InitNetDrives() >= 0 && v7 && *(_QWORD *)(v7 + 8) )
      goto LABEL_56;
  }
LABEL_6:
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v35 = 0;
      v37 = Global_WindowsStorage_Untyped_MountPoint(v36);
      CCritSecDelayInitBase::Enter((PVOID)(v37 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v38) + 1112) )
      {
        v35 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v39) + 1112) = 1;
      }
      v40 = Global_WindowsStorage_Untyped_MountPoint(v39);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v40 + 56));
      if ( v35 )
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
  v44 = v12;
  v14 = GetLogicalDrives();
  if ( !v12 )
  {
    if ( !_bittest((const int *)&v14, v3) )
      goto LABEL_18;
    v42 = PathBuildRootW(&String2, v3);
    DriveTypeW = GetDriveTypeW(v42);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_18;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&String2, &v45) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&String2);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&String2, v45);
      CVolume::Release(v45);
    }
LABEL_37:
    v27 = Global_WindowsStorage_Untyped_MountPoint(v26);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v27 + 264), v3);
LABEL_38:
    v12 = Remote;
    goto LABEL_18;
  }
  if ( !_bittest((const int *)&v14, v3) )
  {
    v41 = Global_WindowsStorage_Untyped_MountPoint(v15);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v41 + 264), v3, 0LL);
    SafeRelease<CMountPoint>(&v44);
    v12 = v44;
  }
  if ( v12 )
  {
    v16 = *(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)v12 + 608LL);
    if ( v16 == CMtPtLocal::_NeedToRefresh ? CMtPtLocal::_NeedToRefresh(v12) : (unsigned int)v16(v12) )
    {
      v21 = Global_WindowsStorage_Untyped_MountPoint(v18);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v21 + 264), v3, 0LL);
      v22 = PathBuildRootW(&pszRoot, v3);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v22);
      v24 = (CVolume *)VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        v25 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, (struct CVolume *)VolumeByMtPt);
        CVolume::Release(v24);
      }
      else
      {
        v25 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
      }
      SafeRelease<CMountPoint>(&v44);
      if ( v25 < 0 )
      {
        v12 = v44;
        goto LABEL_18;
      }
      goto LABEL_37;
    }
  }
LABEL_18:
  result = 2147500037LL;
  if ( v12 )
  {
    *a2 = v12;
    return 0LL;
  }
  return result;
}
