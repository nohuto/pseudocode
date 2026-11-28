/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AF3FC
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800AF1A0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x1800BCE4C (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800C92E8 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800C93F8 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x180147EEC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x180148CB0 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x180148EC0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x180149954 (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180149C68 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x18014A8A0 (-Release@CVolume@@QEAAKXZ.c)
 *     DriveType @ 0x180152880 (DriveType.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z @ 0x1802EEDD8 (--$SafeRelease@VCMtPtRemote@@@@YAXPEAPEAVCMtPtRemote@@@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1802EF048 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1802EF170 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1802EF8DC (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18037C118 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18037CEA8 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1804647D8 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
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
  CMtPtLocal *v12; // rbx
  CMtPtLocal **v13; // rdx
  DWORD v14; // eax
  __int64 v15; // rcx
  __int64 (__fastcall *v16)(CMtPtLocal *__hidden); // rsi
  __int64 v18; // rcx
  __int64 result; // rax
  const WCHAR *v20; // rax
  UINT DriveTypeW; // eax
  DWORD LogicalDrives; // r12d
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  struct CMtPtLocal *Remote; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  const unsigned __int16 *v37; // rax
  struct CVolume *VolumeByMtPt; // rax
  CVolume *v39; // rsi
  int v40; // ebx
  __int64 v41; // rcx
  const WCHAR *v42; // rax
  UINT v43; // eax
  __int64 v44; // rax
  CMtPtLocal *v45; // [rsp+40h] [rbp-30h] BYREF
  CVolume *v46; // [rsp+48h] [rbp-28h] BYREF
  WCHAR v47; // [rsp+50h] [rbp-20h] BYREF
  WCHAR String2; // [rsp+58h] [rbp-18h] BYREF
  WCHAR pszRoot; // [rsp+60h] [rbp-10h] BYREF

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
LABEL_55:
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1104) )
        CMountPoint::_InitNetDrives();
      v33 = Global_WindowsStorage_Untyped_MountPoint(v32);
      Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v33 + 264), v3);
      goto LABEL_70;
    }
    LogicalDrives = GetLogicalDrives();
    do
    {
      v23 = Global_WindowsStorage_Untyped_MountPoint(v9);
      if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v23 + 264), v2) + 4) )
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
          goto LABEL_55;
      }
      v30 = Global_WindowsStorage_Untyped_MountPoint(v9);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v30 + 264), v3, 0LL);
    }
    else if ( _bittest((const int *)&LogicalDrives, v3) && (*(_DWORD *)(v7 + 16) || DriveType(v3) == 4) )
    {
      CMtPtRemote::_DeleteAllMtPtsAndShares();
      *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v31) + 1104) = 0;
      CMountPoint::_InitNetDrives();
      v8 = 1;
      goto LABEL_8;
    }
  }
  else
  {
    v20 = PathBuildRootW(&pszRoot, v3);
    DriveTypeW = GetDriveTypeW(v20);
    if ( DriveTypeW == 1 )
    {
      if ( (int)CMountPoint::_InitNetDrives() >= 0 && v7 && *(_QWORD *)(v7 + 8) )
        goto LABEL_55;
    }
    else if ( DriveTypeW == 4 )
    {
      goto LABEL_55;
    }
  }
LABEL_9:
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v9) + 1108) )
  {
    if ( (unsigned int)IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v24 = 0;
      v26 = Global_WindowsStorage_Untyped_MountPoint(v25);
      CCritSecDelayInitBase::Enter((PVOID)(v26 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v27) + 1112) )
      {
        v24 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v28) + 1112) = 1;
      }
      v29 = Global_WindowsStorage_Untyped_MountPoint(v28);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v29 + 56));
      if ( v24 )
        SHQueueUserWorkItem(CMountPoint::_InitLocalDriveHelperAsync, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
    }
  }
  v11 = Global_WindowsStorage_Untyped_MountPoint(v10);
  v12 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v13 = (CMtPtLocal **)(v11 + 32 * v3 + 264);
    if ( v13 )
    {
      if ( *v13 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v13 + 12, 1u);
        v12 = *v13;
      }
    }
  }
  v45 = v12;
  v14 = GetLogicalDrives();
  if ( !v12 )
  {
    if ( !_bittest((const int *)&v14, v3) )
      goto LABEL_21;
    v42 = PathBuildRootW(&v47, v3);
    v43 = GetDriveTypeW(v42);
    if ( v43 - 2 > 1 && v43 - 5 > 1 )
      goto LABEL_21;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&v47, &v46) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&v47);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&v47, v46);
      CVolume::Release(v46);
    }
LABEL_69:
    v44 = Global_WindowsStorage_Untyped_MountPoint(v41);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v44 + 264), v3);
LABEL_70:
    v12 = Remote;
    goto LABEL_21;
  }
  if ( !_bittest((const int *)&v14, v3) )
  {
    v35 = Global_WindowsStorage_Untyped_MountPoint(v15);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v35 + 264), v3, 0LL);
    SafeRelease<CMtPtRemote>(&v45);
    v12 = v45;
  }
  if ( v12 )
  {
    v16 = *(__int64 (__fastcall **)(CMtPtLocal *__hidden))(*(_QWORD *)v12 + 608LL);
    if ( v16 == CMtPtLocal::_NeedToRefresh ? CMtPtLocal::_NeedToRefresh(v12) : (unsigned int)v16(v12) )
    {
      v36 = Global_WindowsStorage_Untyped_MountPoint(v18);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v36 + 264), v3, 0LL);
      v37 = PathBuildRootW(&String2, v3);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v37);
      v39 = VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        v40 = CMtPtLocal::_CreateMtPtLocalWithVolume(&String2, VolumeByMtPt);
        CVolume::Release(v39);
      }
      else
      {
        v40 = CMtPtLocal::_CreateMtPtLocal(&String2);
      }
      SafeRelease<CMtPtRemote>(&v45);
      if ( v40 < 0 )
      {
        v12 = v45;
        goto LABEL_21;
      }
      goto LABEL_69;
    }
  }
LABEL_21:
  result = 2147500037LL;
  if ( v12 )
  {
    *a2 = v12;
    return 0LL;
  }
  return result;
}
