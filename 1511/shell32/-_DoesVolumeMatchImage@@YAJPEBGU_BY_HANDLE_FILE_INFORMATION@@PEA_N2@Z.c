/*
 * XREFs of ?_DoesVolumeMatchImage@@YAJPEBGU_BY_HANDLE_FILE_INFORMATION@@PEA_N2@Z @ 0x1802FED50
 * Callers:
 *     ?GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z @ 0x1802FDA78 (-GetDriveLetterFromVirtualDiskImageFile@@YAJPEAUIShellItem@@PEAPEAGPEA_N@Z.c)
 * Callees:
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x1800D01A0 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1802FD8E0 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z @ 0x1802FDCC4 (-GetImageFileInfo@@YAJPEBGPEAU_BY_HANDLE_FILE_INFORMATION@@@Z.c)
 *     ?_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z @ 0x1802FEE58 (-_GetVirtualDriveHandleAndLockedState@@YAJPEBGPEAPEAXPEA_N@Z.c)
 */

__int64 __fastcall _DoesVolumeMatchImage(
        const unsigned __int16 *a1,
        struct _BY_HANDLE_FILE_INFORMATION *a2,
        bool *a3,
        bool *a4)
{
  int VirtualDriveHandleAndLockedState; // ebx
  void *v8; // [rsp+20h] [rbp-29h] BYREF
  DISK_INFORMATION v9; // [rsp+28h] [rbp-21h] BYREF
  struct _BY_HANDLE_FILE_INFORMATION v10; // [rsp+50h] [rbp+7h] BYREF

  v8 = 0LL;
  *a3 = 0;
  *a4 = 0;
  VirtualDriveHandleAndLockedState = _GetVirtualDriveHandleAndLockedState(a1, &v8, a4);
  if ( VirtualDriveHandleAndLockedState >= 0 )
  {
    *(_QWORD *)&v9.DiskType = 0LL;
    VirtualDriveHandleAndLockedState = GetDiskInformation(v8, &v9);
    if ( VirtualDriveHandleAndLockedState >= 0 )
    {
      if ( v9.Length[0] )
      {
        memset_0(&v10, 0, sizeof(v10));
        VirtualDriveHandleAndLockedState = GetImageFileInfo(*(const unsigned __int16 **)&v9.DiskType, &v10);
        if ( VirtualDriveHandleAndLockedState >= 0
          && v10.dwVolumeSerialNumber == a2->dwVolumeSerialNumber
          && v10.nFileIndexHigh == a2->nFileIndexHigh
          && v10.nFileIndexLow == a2->nFileIndexLow )
        {
          *a3 = 1;
        }
      }
    }
    CoTaskMemFree(*(LPVOID *)&v9.DiskType);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release(&v8);
  return (unsigned int)VirtualDriveHandleAndLockedState;
}
