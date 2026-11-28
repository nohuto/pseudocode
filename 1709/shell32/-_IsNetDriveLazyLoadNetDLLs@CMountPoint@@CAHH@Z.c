/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FEE60
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800A83C8 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18001A6E0 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18008E7DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18008E928 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18040B03C (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

_BOOL8 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(__int64 a1)
{
  unsigned int v1; // ebp
  BOOL v2; // ebx
  __int64 v3; // rax
  struct CDriveLetterData *DriveLetterData; // rsi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v8; // rcx
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rcx

  v1 = a1;
  v2 = 0;
  v3 = Global_WindowsStorage_Untyped_MountPoint(a1);
  DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v3 + 264), v1);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1104) )
  {
    if ( DriveLetterData )
      v2 = *((_QWORD *)DriveLetterData + 1) != 0LL;
    if ( !IsDesktopExplorerProcess() )
    {
      LogicalDrives = GetLogicalDrives();
      for ( i = 0; i < 0x1A; ++i )
      {
        v11 = Global_WindowsStorage_Untyped_MountPoint(v8);
        if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v11 + 264), i) + 4) )
        {
          v8 = v1;
          LogicalDrives |= 1 << v1;
        }
      }
      if ( v2 )
      {
        if ( _bittest((const int *)&LogicalDrives, v1) )
        {
          if ( !*((_DWORD *)DriveLetterData + 4) && DriveType(v1) != 4 )
            v2 = 0;
          if ( v2 )
            return v2;
        }
        else
        {
          v2 = 0;
        }
        v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v12 + 264), v1, 0LL);
        return v2;
      }
      if ( _bittest((const int *)&LogicalDrives, v1) && (*((_DWORD *)DriveLetterData + 4) || DriveType(v1) == 4) )
      {
        CMtPtRemote::_DeleteAllMtPtsAndShares();
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1104) = 0;
        CMountPoint::_InitNetDrives();
        return 1;
      }
    }
  }
  else
  {
    v6 = DriveType(v1);
    if ( v6 != 1 )
    {
      if ( v6 != 4 )
        return v2;
      return 1;
    }
    if ( (int)CMountPoint::_InitNetDrives() >= 0 && DriveLetterData && *((_QWORD *)DriveLetterData + 1) )
      return 1;
  }
  return v2;
}
