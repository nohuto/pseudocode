/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18045715C
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x18045698C (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800C92E8 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     ShellExecuteW @ 0x1801537E0 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x1802EF048 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x180464650 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x180464720 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::OnNetShareArrival(const unsigned __int16 *a1)
{
  __int64 v2; // rsi
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned int DriveNumberW; // eax
  CMountPoint *Remote; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  int MtPtRemote; // eax
  DWORD LogicalDrives; // eax
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rcx
  __int64 v19; // rax
  DWORD nLength; // [rsp+30h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+34h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(
      Microsoft_Windows_Shell_CoreHandle,
      &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start);
  v2 = 0LL;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v3 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v7 + 264), DriveNumberW);
    if ( Remote )
    {
      v2 = 1LL;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives(v5);
  }
  v10 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1104) && !v2 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v12 = PathGetDriveNumberW(a1);
    LocalName[0] = *a1;
    v13 = v12;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
    {
      LogicalDrives = GetLogicalDrives();
      MtPtRemote = _bittest((const int *)&LogicalDrives, v13)
                 ? CMtPtRemote::_CreateMtPtRemoteWithoutShareName(a1)
                 : -2147467259;
    }
    else
    {
      MtPtRemote = CMtPtRemote::_CreateMtPtRemote(a1, RemoteName, 1);
    }
    if ( MtPtRemote >= 0 )
    {
      SHChangeNotify(256, 5u, a1, 0LL);
      v17 = 1 << v13;
      if ( (v17 & *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v16) + 1320)) != 0 )
      {
        ShellExecuteW(0LL, 0LL, a1, a1, a1, 1);
        v19 = Global_WindowsStorage_Untyped_MountPoint(v18);
        *(_DWORD *)(v19 + 1320) &= ~v17;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop);
}
