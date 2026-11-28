/*
 * XREFs of ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18008E7DC
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800A85BC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z @ 0x1800FEE60 (-_IsNetDriveLazyLoadNetDLLs@CMountPoint@@CAHH@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D51A4 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D5370 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x18007A050 (DPA_Create.c)
 *     ?GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z @ 0x18008E928 (-GetDriveLetterData@CDriveLetterCache@@QEAAPEAVCDriveLetterData@@H@Z.c)
 *     ?_InitNetDrivesHelper@CMountPoint@@CAJK@Z @ 0x18008EA1C (-_InitNetDrivesHelper@CMountPoint@@CAJK@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x18040AF84 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

__int64 CMountPoint::_InitNetDrives(void)
{
  signed int inited; // ebx
  __int64 v1; // rbx
  HDPA v2; // rax
  DWORD LogicalDrives; // esi
  unsigned int i; // edi
  __int64 v6; // rax
  struct CDriveLetterData *DriveLetterData; // rax
  int v8; // edx
  const WCHAR *v9; // rax
  WCHAR pszRoot; // [rsp+20h] [rbp-18h] BYREF

  inited = 1;
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104)
    && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1124) )
  {
    v1 = Global_WindowsStorage_Untyped_MountPoint();
    v2 = g_pfn_DPA_Create(8);
    *(_QWORD *)(v1 + 232) = v2;
    inited = v2 == 0LL ? 0x8007000E : 0;
    if ( v2 )
    {
      inited = CMountPoint::_InitNetDrivesHelper(1u);
      if ( inited >= 0 )
      {
        inited = CMountPoint::_InitNetDrivesHelper(3u);
        if ( inited >= 0 )
        {
          LogicalDrives = GetLogicalDrives();
          for ( i = 0; i < 0x1A; ++i )
          {
            if ( _bittest((const int *)&LogicalDrives, i) )
            {
              v6 = Global_WindowsStorage_Untyped_MountPoint();
              DriveLetterData = CDriveLetterCache::GetDriveLetterData((CDriveLetterCache *)(v6 + 264), i);
              if ( DriveLetterData )
              {
                if ( !*((_QWORD *)DriveLetterData + 1) )
                {
                  v9 = PathBuildRootW(&pszRoot, v8);
                  if ( GetDriveTypeW(v9) == 4 )
                    inited = CMtPtRemote::_CreateMtPtRemoteWithoutShareName(&pszRoot);
                }
              }
            }
          }
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1104) = 1;
        }
      }
    }
  }
  return (unsigned int)inited;
}
