/*
 * XREFs of ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D1BA0
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1803D1314 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     ?SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z @ 0x18001D500 (-SetRemote@CDriveLetterCache@@QEAAXHPEAVCMtPtRemote@@@Z.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800283A8 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x180028CE8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?IsDriveLetter@CMountPoint@@SAHPEBG@Z @ 0x180029B9C (-IsDriveLetter@CMountPoint@@SAHPEBG@Z.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x180056120 (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801AA16C (-CDBurn_OnDeviceChange@@YAJHPEBG@Z.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1803273E8 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180408620 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 */

void __fastcall CMountPoint::OnNetShareRemoval(WCHAR *a1)
{
  _RTL_RUN_ONCE *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtRemote *Remote; // rax
  CMountPoint *v11; // rsi
  int IsUnavailableNetDrive; // ebx
  _RTL_RUN_ONCE *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  CMountPoint *v19; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor((__int64)a1, &Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Start);
  v2 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v2 + 7);
  if ( !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v3) + 1104) )
    CMountPoint::_InitNetDrives();
  v5 = Global_WindowsStorage_Untyped_MountPoint(v4);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v6) + 1104) )
  {
    v8 = Global_WindowsStorage_Untyped_MountPoint(v7);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v8 + 264), DriveNumberW);
    v11 = Remote;
    if ( !Remote
      || (IsUnavailableNetDrive = CMtPtRemote::IsUnavailableNetDrive(Remote),
          CMountPoint::Release(v11),
          !IsUnavailableNetDrive) )
    {
      v13 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v7);
      CCritSecDelayInitBase::Enter(v13 + 7);
      v15 = Global_WindowsStorage_Untyped_MountPoint(v14);
      v16 = PathGetDriveNumberW(a1);
      CDriveLetterCache::SetRemote((CDriveLetterCache *)(v15 + 264), v16, 0LL);
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
      SHChangeNotify(128, 5u, a1, 0LL);
      if ( (int)CMountPoint::GetMountPoint((__int64)a1, 0, &v19) >= 0 )
      {
        if ( CMountPoint::IsDriveLetter(a1) )
          CDBurn_OnDeviceChange(1, a1);
        SHChangeNotify(256, 5u, a1, 0LL);
        CMountPoint::Release(v19);
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v7, &Shell32_MountPoint_WMDeviceChange_NetShareRemoval_Stop);
}
