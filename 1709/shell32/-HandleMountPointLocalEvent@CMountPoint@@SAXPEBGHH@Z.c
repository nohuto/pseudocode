/*
 * XREFs of ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x1803D47C0
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x1803D4AE4 (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18008E8FC (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x18008E9C0 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800EE9BC (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FF0E4 (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z @ 0x1803D4794 (-Attach@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D5104 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleMountPointLocalEvent(char *lpString2, int a2, int a3)
{
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  int DriveNumberW; // esi
  int v10; // ebx
  __int64 v11; // rcx
  _RTL_RUN_ONCE *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  CMountPoint *Local; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  CMountPoint *v20; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v5 = (char *)LocalAlloc(0x40u, 0xCuLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = StringCchCopyW(v5, 4LL, lpString2);
      *((_DWORD *)v6 + 2) = a3;
      if ( v7 < 0 || !QueueUserWorkItem(CMountPoint::HandleMountPointLocalEventThreadProc, v6, 0) )
        LocalFree(v6);
    }
  }
  else if ( a3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)lpString2, (__int64)&Shell32_MountPoint_WMDeviceChange_MediaRemoval_Start);
    CMountPoint::OnMediaRemoval((LPCWSTR)lpString2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v8, (__int64)&Shell32_MountPoint_WMDeviceChange_MediaRemoval_Stop);
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)lpString2, (__int64)&Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Start);
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)lpString2);
    v10 = 0;
    v12 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v11);
    CCritSecDelayInitBase::Enter(v12 + 7);
    v20 = 0LL;
    v14 = Global_WindowsStorage_Untyped_MountPoint(v13);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v14 + 264), DriveNumberW);
    Microsoft::WRL::ComPtr<CMtPtLocal>::Attach(&v20, Local);
    if ( v20 )
    {
      v10 = 1;
      v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v17 + 264), DriveNumberW, 0LL);
    }
    v18 = Global_WindowsStorage_Untyped_MountPoint(v16);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v18 + 56));
    if ( v10 )
      CMountPoint::OnMountPointRemoval((const unsigned __int16 *)lpString2);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0(v19, (__int64)&Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Stop);
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v20);
  }
}
