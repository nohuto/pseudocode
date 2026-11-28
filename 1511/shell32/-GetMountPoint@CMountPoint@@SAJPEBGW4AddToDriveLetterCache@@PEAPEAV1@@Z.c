/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C
 * Callers:
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800AED44 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     PathIsSystemDrive @ 0x1800AEE9C (PathIsSystemDrive.c)
 *     IsLFNDriveW @ 0x1800CD9A0 (IsLFNDriveW.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x180148150 (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x18014AF90 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     CMtPt_IsSlow @ 0x180255C98 (CMtPt_IsSlow.c)
 *     GetMountedVolumeIcon @ 0x180284854 (GetMountedVolumeIcon.c)
 *     PathGetClusterSize @ 0x1802849C4 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x180299E80 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x1802C63F8 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z @ 0x1802C69E8 (-CreateDrivePropsFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1802C8B44 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x1802C9CC0 (SHGetDriveMedia.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1802EEFB4 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x180303760 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x180307660 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x180313860 (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ @ 0x180424578 (-_ComputeIsSlowFolder@CFSFolder@@IEAA_NXZ.c)
 *     ?_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z @ 0x1804287F8 (-_GetMountPoint@CFSFolder@@IEAAJPEAPEAVCMountPoint@@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1804332F8 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18045733C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x180457694 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800AF3FC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180149A60 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x180149D28 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1801527F0 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     WPP_SF_S @ 0x18023A104 (WPP_SF_S.c)
 *     WPP_SF_SS @ 0x18023A234 (WPP_SF_SS.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x1802EEE90 (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x1802EF07C (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1802EF5A8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  int DriveNumberW; // r14d
  __int64 v8; // rbx
  WCHAR *v9; // rcx
  __int64 v10; // rax
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rax
  struct CMountPoint *v15; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v18[526]; // [rsp+42h] [rbp-BEh] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_GetMountPoint_Start);
  *a3 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid((const unsigned __int16 *)a1, &v15);
    v6 = v15;
    if ( !v15
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    {
      WPP_SF_S(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        (unsigned int)((_DWORD)v15 + 12),
        &WPP_83cc508bed5868ceec807d4f18028d99_Traceguids,
        a1);
    }
  }
  else
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint();
    InitOnceExecuteOnce((PINIT_ONCE)(v8 + 96), InitFn, (PVOID)(v8 + 56), 0LL);
    EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 56));
    if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
    {
      v9 = (WCHAR *)a1;
      if ( a1 )
      {
        if ( *(_WORD *)a1 == 92 && *(_WORD *)(a1 + 2) == 92 && *(_WORD *)(a1 + 4) == 63 && *(_WORD *)(a1 + 6) == 92 )
          v9 = (WCHAR *)(a1 + 8);
        if ( ((unsigned __int16)(*v9 - 97) <= 0x19u || (unsigned __int16)(*v9 - 65) <= 0x19u)
          && v9[1] == 58
          && (!v9[2] || v9[2] == 92 && !v9[3]) )
        {
          sz = *v9;
          CharLowerBuffW(&sz, 1u);
          if ( sz )
            goto LABEL_13;
        }
      }
      if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
      {
LABEL_13:
        CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v15);
        v6 = v15;
      }
      else
      {
        pszPath = 0;
        memset_0(v18, 0, 0x206uLL);
        v13 = Global_WindowsStorage_Untyped_MountPoint();
        v6 = v15;
        if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v13 + 264, a1, a2, &pszPath) >= 0 )
        {
          PathAddBackslashW(&pszPath);
          if ( (unsigned int)CMountPoint::IsDriveLetter(&pszPath) )
          {
            CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v15);
          }
          else
          {
            v15 = 0LL;
            CMountPoint::_GetMountPointForFolder(&pszPath, &v15);
          }
          v6 = v15;
          if ( v15 && a2 == 1 )
          {
            v14 = Global_WindowsStorage_Untyped_MountPoint();
            CDriveLetterCache::AddPathLookupEntry(
              (CDriveLetterCache *)(v14 + 264),
              (const unsigned __int16 *)a1,
              &pszPath,
              v6);
          }
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
            WPP_SF_SS(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              10,
              (unsigned int)&WPP_83cc508bed5868ceec807d4f18028d99_Traceguids,
              a1,
              (__int64)&pszPath);
        }
      }
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint();
    LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  }
  v11 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v11 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_GetMountPoint_Stop);
  return v11;
}
