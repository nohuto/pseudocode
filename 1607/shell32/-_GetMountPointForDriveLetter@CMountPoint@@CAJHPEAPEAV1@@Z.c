/*
 * XREFs of ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AD59C
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z @ 0x18008DA00 (-GetMountPoint@CMountPoint@@SAJHPEAPEAV1@@Z.c)
 *     ?CheckDiskSpaceThreadProc@@YAKPEAX@Z @ 0x1800AD2C0 (-CheckDiskSpaceThreadProc@@YAKPEAX@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x180015494 (-_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x180019914 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ??$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z @ 0x18001A67C (--$SafeRelease@VCMountPoint@@@@YAXPEAPEAVCMountPoint@@@Z.c)
 *     ?Release@CVolume@@QEAAKXZ @ 0x180078CE8 (-Release@CVolume@@QEAAKXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18007E340 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z @ 0x18008206C (-_CreateMtPtLocalWithVolume@CMtPtLocal@@CAJPEBGPEAVCVolume@@@Z.c)
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800AD7E4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1800AD8A8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1800ADAF0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x18013BD54 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z @ 0x18013C388 (-_CreateVolumeFromReg@CMtPtLocal@@CAJPEBGPEAPEAVCVolume@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18037B95C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803BACA0 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803BB384 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForDriveLetter(int a1, struct CMountPoint **a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  CMountPoint *v7; // rbx
  CMountPoint **v8; // rdx
  DWORD LogicalDrives; // eax
  __int64 v10; // rcx
  __int64 (__fastcall *v11)(CMtPtLocal *__hidden); // rax
  __int64 v13; // rcx
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  struct CMtPtLocal *Remote; // rax
  __int64 v18; // rax
  unsigned __int16 *v19; // rax
  LPCWSTR *VolumeByMtPt; // rax
  CVolume *v21; // rsi
  int v22; // ebx
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // ebx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  const WCHAR *v32; // rax
  UINT DriveTypeW; // eax
  CMountPoint *v34; // [rsp+40h] [rbp-30h] BYREF
  CVolume *v35; // [rsp+48h] [rbp-28h] BYREF
  WCHAR v36; // [rsp+50h] [rbp-20h] BYREF
  WCHAR pszRoot; // [rsp+58h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = a1;
  if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(a1) )
  {
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
      CMountPoint::_InitNetDrives();
    v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v16 + 264), v3);
    goto LABEL_20;
  }
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1108) )
  {
    if ( IsDesktopExplorerProcess() )
    {
      CMountPoint::_InitLocalDrives();
    }
    else
    {
      CMountPoint::_InitLocalDrive(v3);
      v25 = 0;
      v27 = Global_WindowsStorage_Untyped_MountPoint(v26);
      CCritSecDelayInitBase::Enter((PVOID)(v27 + 56));
      if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v28) + 1112) )
      {
        v25 = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v29) + 1112) = 1;
      }
      v30 = Global_WindowsStorage_Untyped_MountPoint(v29);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v30 + 56));
      if ( v25 )
        SHQueueUserWorkItem(CMountPoint::_InitLocalDriveHelperAsync, 0LL, 0LL, 0LL, 0LL, 0LL, 16);
    }
  }
  v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
  v7 = 0LL;
  if ( (unsigned int)v3 <= 0x19 )
  {
    v8 = (CMountPoint **)(v6 + 32 * v3 + 264);
    if ( v8 )
    {
      if ( *v8 )
      {
        _InterlockedAdd((volatile signed __int32 *)*v8 + 12, 1u);
        v7 = *v8;
      }
    }
  }
  v34 = v7;
  LogicalDrives = GetLogicalDrives();
  if ( !v7 )
  {
    if ( !_bittest((const int *)&LogicalDrives, v3) )
      goto LABEL_14;
    v32 = PathBuildRootW(&v36, v3);
    DriveTypeW = GetDriveTypeW(v32);
    if ( DriveTypeW - 2 > 1 && DriveTypeW - 5 > 1 )
      goto LABEL_14;
    if ( (int)CMtPtLocal::_CreateVolumeFromReg(&v36, &v35) < 0 )
    {
      CMtPtLocal::_CreateMtPtLocal(&v36);
    }
    else
    {
      CMtPtLocal::_CreateMtPtLocalWithVolume(&v36, v35);
      CVolume::Release(v35);
    }
LABEL_27:
    v24 = Global_WindowsStorage_Untyped_MountPoint(v23);
    Remote = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v24 + 264), v3);
LABEL_20:
    v7 = Remote;
    goto LABEL_14;
  }
  if ( !_bittest((const int *)&LogicalDrives, v3) )
  {
    v31 = Global_WindowsStorage_Untyped_MountPoint(v10);
    CDriveLetterCache::SetRemote((CDriveLetterCache *)(v31 + 264), v3, 0LL);
    SafeRelease<CMountPoint>(&v34);
    v7 = v34;
  }
  if ( v7 )
  {
    v11 = *(__int64 (__fastcall **)(CMtPtLocal *__hidden))(*(_QWORD *)v7 + 608LL);
    if ( v11 == CMtPtLocal::_NeedToRefresh ? CMtPtLocal::_NeedToRefresh(v7) : (unsigned int)v11(v7) )
    {
      v18 = Global_WindowsStorage_Untyped_MountPoint(v13);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v18 + 264), v3, 0LL);
      v19 = PathBuildRootW(&pszRoot, v3);
      VolumeByMtPt = CMtPtLocal::_GetVolumeByMtPt(v19);
      v21 = (CVolume *)VolumeByMtPt;
      if ( VolumeByMtPt )
      {
        v22 = CMtPtLocal::_CreateMtPtLocalWithVolume(&pszRoot, (struct CVolume *)VolumeByMtPt);
        CVolume::Release(v21);
      }
      else
      {
        v22 = CMtPtLocal::_CreateMtPtLocal(&pszRoot);
      }
      SafeRelease<CMountPoint>(&v34);
      if ( v22 < 0 )
      {
        v7 = v34;
        goto LABEL_14;
      }
      goto LABEL_27;
    }
  }
LABEL_14:
  result = 2147500037LL;
  if ( v7 )
  {
    *a2 = v7;
    return 0LL;
  }
  return result;
}
