/*
 * XREFs of ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8
 * Callers:
 *     PathIsSystemDrive @ 0x18000AE90 (PathIsSystemDrive.c)
 *     ?v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z @ 0x1800366E0 (-v_CreateEvent@FileSystemInterruptSource@@MEAAXPEBG@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800A6F80 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ @ 0x1800EDB1C (-_IsBitLockerOrDeviceEncryptionSupported@CControlPanelFolder@@CA_NXZ.c)
 *     ?_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z @ 0x1800EE964 (-_LocalDriveIsCoveredByNetDrive@CMountPoint@@CA_NPEBGW4AddToDriveLetterCache@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800EE9BC (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     CMtPt_IsSlow @ 0x1802047F4 (CMtPt_IsSlow.c)
 *     PathGetClusterSize @ 0x180237A90 (PathGetClusterSize.c)
 *     ?_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18024DAF0 (-_GetIconLocationW@CDrvExtIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x180262C18 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1802631F4 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180265424 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     SHGetDriveMedia @ 0x180266500 (SHGetDriveMedia.c)
 *     ?IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z @ 0x18027ADDC (-IsOSVolumeProvisioned@CDeviceEncryptionBackUpRecoveryKeyVisibilityCondition@@SAJPEA_N@Z.c)
 *     ?InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z @ 0x1802DC270 (-InitializeAutorun@CAutoplayHandler@@UEAAJPEBGK@Z.c)
 *     ?_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z @ 0x1802DF4A0 (-_GetShellRegKey@CAutoplayHandler@@AEAAJPEBGKPEAPEAUHKEY__@@@Z.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x180324D90 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?DoAutorun@CMountPoint@@SAXPEBGK@Z @ 0x1803C3464 (-DoAutorun@CMountPoint@@SAXPEBGK@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4CA0 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4E34 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D5370 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1803D56C0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x18008E734 (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_KPEAPEAVCMountPoint@@@Z @ 0x1800FD9A8 (-GetVolumePathNameAndCachedMountPoint@CDriveLetterCache@@QEAAJPEBGW4AddToDriveLetterCache@@PEAG_.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FEE60 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x180324C3C (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z @ 0x180324E38 (-GetSimulatedMountPointFromVolumeGuid@CMountPoint@@SAJPEBGPEAPEAV1@@Z.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803255F0 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 */

__int64 __fastcall CMountPoint::GetMountPoint(__int64 a1, unsigned int a2, struct CMountPoint **a3)
{
  struct CMountPoint *v6; // rdi
  __int64 v7; // rcx
  int DriveNumberW; // r14d
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  WCHAR *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v20; // rax
  struct CMountPoint *v21; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR sz; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, (__int64)&Shell32_MountPoint_GetMountPoint_Start);
  *a3 = 0LL;
  v6 = 0LL;
  v21 = 0LL;
  DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
  if ( DriveNumberW == -1 )
  {
    CMountPoint::GetSimulatedMountPointFromVolumeGuid((const unsigned __int16 *)a1, &v21);
    v6 = v21;
  }
  else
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
      v12 = (WCHAR *)a1;
      if ( a1 )
      {
        if ( *(_WORD *)a1 == 92 && *(_WORD *)(a1 + 2) == 92 && *(_WORD *)(a1 + 4) == 63 && *(_WORD *)(a1 + 6) == 92 )
          v12 = (WCHAR *)(a1 + 8);
        if ( ((unsigned __int16)(*v12 - 97) <= 0x19u || (unsigned __int16)(*v12 - 65) <= 0x19u)
          && v12[1] == 58
          && (!v12[2] || v12[2] == 92 && !v12[3]) )
        {
          sz = *v12;
          CharLowerBuffW(&sz, 1u);
          if ( sz )
            goto LABEL_13;
        }
      }
      if ( (unsigned int)CMountPoint::_IsNetDriveLazyLoadNetDLLs(DriveNumberW) )
      {
LABEL_13:
        CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v21);
        v6 = v21;
      }
      else
      {
        memset_0(pszPath, 0, 0x208uLL);
        v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
        v6 = v21;
        if ( (int)CDriveLetterCache::GetVolumePathNameAndCachedMountPoint(v18 + 264, a1, a2, pszPath) >= 0 )
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          if ( CMountPoint::IsDriveLetter(pszPath) )
          {
            CMountPoint::_GetMountPointForDriveLetter(DriveNumberW, &v21);
          }
          else
          {
            v21 = 0LL;
            CMountPoint::_GetMountPointForFolder(pszPath, &v21);
          }
          v6 = v21;
          if ( v21 )
          {
            if ( a2 == 1 )
            {
              v20 = Global_WindowsStorage_Untyped_MountPoint(v11);
              CDriveLetterCache::AddPathLookupEntry(
                (CDriveLetterCache *)(v20 + 264),
                (const unsigned __int16 *)a1,
                pszPath,
                v6);
            }
          }
        }
      }
    }
    v13 = Global_WindowsStorage_Untyped_MountPoint(v11);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v13 + 56));
  }
  v15 = -2147467259;
  if ( v6 )
  {
    *a3 = v6;
    v15 = 0;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v14, (__int64)&Shell32_MountPoint_GetMountPoint_Stop);
  return v15;
}
