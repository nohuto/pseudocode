/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AD404
 * Callers:
 *     IsLFNDriveW @ 0x180080980 (IsLFNDriveW.c)
 *     PathIsSystemDrive @ 0x1800AD180 (PathIsSystemDrive.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800ADE58 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x18012D08C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18012D3AC (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x18012D408 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x180173A88 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     CMtPt_IsSlow @ 0x1802B4808 (CMtPt_IsSlow.c)
 *     GetMountedVolumeIcon @ 0x1802E38AC (GetMountedVolumeIcon.c)
 *     PathGetClusterSize @ 0x1802E3A04 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1802FFC50 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180311C6C (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x180312214 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803141B4 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x180315360 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x1803238D4 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180373940 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180376A60 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1803BAC24 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x18043E020 (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x180451CD0 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180461940 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180461AD4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180461F34 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180462298 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AD59C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800AD7E4 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x1800AD9CC (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z @ 0x1800AD9EC (-_ExtractDriveLetter@CMountPoint@@CAGPEBG@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x18013D74C (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x180154D1C (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1803BAAF8 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803BB06C (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(const WCHAR *a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  __int64 v7; // rcx
  int DriveNumberW; // esi
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  unsigned __int16 DriveLetter; // ax
  int v13; // ecx
  __int64 v14; // rax
  __int64 v15; // rcx
  unsigned int v16; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v21; // rax
  struct CMountPoint *v22[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &Shell32_MountPoint_GetMountPoint_Start);
  *a3 = 0LL;
  v6 = 0LL;
  v22[0] = 0LL;
  DriveNumberW = PathGetDriveNumberW(a1);
  if ( DriveNumberW != -1 )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v7);
    InitOnceExecuteOnce(
      (PINIT_ONCE)(v9 + 96),
      (PINIT_ONCE_FN)lambda_eca051fc367eba313953d1bb056b87c8_::_lambda_invoker_cdecl_,
      (PVOID)(v9 + 56),
      0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 56));
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1124) )
    {
      DriveLetter = CMountPoint::_ExtractDriveLetter(a1);
      v13 = DriveNumberW;
      if ( !DriveLetter )
      {
        if ( !(unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
        {
          memset_0(pszPath, 0, 0x208uLL);
          v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
          v6 = v22[0];
          if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v19 + 264, a1, a2, pszPath) >= 0 )
          {
            PathCchAddBackslash(pszPath, 0x104uLL);
            if ( (unsigned int)CMountPoint::IsDriveLetter(pszPath) )
            {
              CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, v22);
            }
            else
            {
              v22[0] = 0LL;
              CMountPoint::_GetMountPointForFolder(pszPath, v22);
            }
            v6 = v22[0];
            if ( v22[0] )
            {
              if ( a2 == 1 )
              {
                v21 = Global_WindowsStorage_Untyped_MountPoint(v11);
                CDriveLetterCache::AddPathLookupEntry((CDriveLetterCache *)(v21 + 264), a1, pszPath, v6);
              }
            }
          }
          goto LABEL_7;
        }
        v13 = DriveNumberW;
      }
      CMountPoint::_GetMountPointForDriveLetter(v13, v22);
      v6 = v22[0];
    }
LABEL_7:
    v14 = Global_WindowsStorage_Untyped_MountPoint(v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v14 + 56));
    goto LABEL_8;
  }
  CMountPoint::GetSimulatedMountPointFromVolumeGuid(a1, v22);
  v6 = v22[0];
LABEL_8:
  v16 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v16 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v15, &Shell32_MountPoint_GetMountPoint_Stop);
  return v16;
}
