/*
 * XREFs of ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1801527F0
 * Callers:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x1800AEF7C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800C92E8 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x1800C93F8 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     DriveType @ 0x180152880 (DriveType.c)
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x1802EF170 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x1804647D8 (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 */

_BOOL8 __fastcall CMountPoint::_IsNetDriveLazyLoadNetDLLs(__int64 a1)
{
  unsigned int v1; // ebp
  BOOL v2; // ebx
  __int64 v3; // rax
  struct CDriveLetterData *DriveLetterData; // rsi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v9; // rcx
  DWORD LogicalDrives; // r15d
  unsigned int i; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx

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
        v12 = Global_WindowsStorage_Untyped_MountPoint(v9);
        if ( *((_DWORD *)CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v12 + 264), i) + 4) )
        {
          v9 = v1;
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
        v13 = Global_WindowsStorage_Untyped_MountPoint(v9);
        CDriveLetterCache::SetRemote((CDriveLetterCache *)(v13 + 264), v1, 0LL);
        return v2;
      }
      if ( _bittest((const int *)&LogicalDrives, v1) && (*((_DWORD *)DriveLetterData + 4) || DriveType(v1) == 4) )
      {
        CMtPtRemote::_DeleteAllMtPtsAndShares();
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v14) + 1104) = 0;
        CMountPoint::_InitNetDrives(v15);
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
    if ( (int)CMountPoint::_InitNetDrives(v7) >= 0 && DriveLetterData && *((_QWORD *)DriveLetterData + 1) )
      return 1;
  }
  return v2;
}
