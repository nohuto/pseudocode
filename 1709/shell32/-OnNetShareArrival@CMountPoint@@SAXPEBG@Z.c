/*
 * XREFs of ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D51A4
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1803D4AE4 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x18008E7DC (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ShellExecuteW @ 0x1800FDDA0 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z @ 0x180324E08 (-GetRemote@CDriveLetterCache@@QEAAPEAVCMtPtRemote@@H@Z.c)
 *     ?_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z @ 0x18040AEB4 (-_CreateMtPtRemote@CMtPtRemote@@CAJPEBG0H@Z.c)
 *     ?_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z @ 0x18040AF84 (-_CreateMtPtRemoteWithoutShareName@CMtPtRemote@@CAJPEBG@Z.c)
 */

void __fastcall CMountPoint::OnNetShareArrival(const unsigned __int16 *a1)
{
  char v2; // si
  _RTL_RUN_ONCE *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  unsigned int DriveNumberW; // eax
  struct CMtPtRemote *Remote; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  int MtPtRemote; // eax
  DWORD LogicalDrives; // eax
  __int64 v17; // rcx
  __int64 v18; // rax
  int v19; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  DWORD nLength; // [rsp+30h] [rbp-238h] BYREF
  WCHAR LocalName[6]; // [rsp+34h] [rbp-234h] BYREF
  WCHAR RemoteName[264]; // [rsp+40h] [rbp-228h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_WMDeviceChange_NetShareArrival_Start);
  v2 = 0;
  v3 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(a1);
  CCritSecDelayInitBase::Enter(v3 + 7);
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v4) + 1104) )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveNumberW = PathGetDriveNumberW(a1);
    Remote = CDriveLetterCache::GetRemote((CDriveLetterCache *)(v7 + 264), DriveNumberW);
    if ( Remote )
    {
      v2 = 1;
      CMountPoint::Release(Remote);
    }
  }
  else
  {
    CMountPoint::_InitNetDrives();
  }
  v10 = Global_WindowsStorage_Untyped_MountPoint(v6);
  LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1104) && !v2 )
  {
    wcscpy(LocalName, L"A:");
    nLength = 260;
    v13 = PathGetDriveNumberW(a1);
    LocalName[0] = *a1;
    v14 = v13;
    if ( WNetGetConnectionW(LocalName, RemoteName, &nLength) )
    {
      LogicalDrives = GetLogicalDrives();
      MtPtRemote = _bittest((const int *)&LogicalDrives, v14)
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
      v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
      v12 = v14;
      v19 = 1 << v14;
      if ( (v19 & *(_DWORD *)(v18 + 1320)) != 0 )
      {
        ShellExecuteW(0LL, 0LL, a1, a1, a1, 1);
        v21 = Global_WindowsStorage_Untyped_MountPoint(v20);
        *(_DWORD *)(v21 + 1320) &= ~v19;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v12, (__int64)&Shell32_MountPoint_WMDeviceChange_NetShareArrival_Stop);
}
