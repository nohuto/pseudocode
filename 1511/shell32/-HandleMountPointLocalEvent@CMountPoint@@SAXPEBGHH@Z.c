/*
 * XREFs of ?HandleMountPointLocalEvent@CMountPoint@@SAXPEBGHH@Z @ 0x180456634
 * Callers:
 *     ?HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z @ 0x18045698C (-HandleWMDeviceChange@CMountPoint@@SAX_KPEBU_DEV_BROADCAST_HDR@@@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180149C68 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z @ 0x180149E98 (-SetLocal@CDriveLetterCache@@QEAAXHPEAVCMtPtLocal@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014AFFC (-InternalRelease@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Attach@?$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z @ 0x180456600 (-Attach@-$ComPtr@VCMtPtLocal@@@WRL@Microsoft@@QEAAXPEAVCMtPtLocal@@@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180457098 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 */

void __fastcall CMountPoint::HandleMountPointLocalEvent(char *a1, int a2, int a3)
{
  char *v5; // rax
  char *v6; // rbx
  int v7; // eax
  unsigned int DriveNumberW; // esi
  int v9; // ebx
  __int64 v10; // rcx
  _RTL_RUN_ONCE *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  CMountPoint *Local; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  CMountPoint *v18; // [rsp+48h] [rbp+20h] BYREF

  if ( a2 )
  {
    v5 = (char *)LocalAlloc(0x40u, 0xCuLL);
    v6 = v5;
    if ( v5 )
    {
      v7 = StringCchCopyW(v5, 4LL, a1);
      *((_DWORD *)v6 + 2) = a3;
      if ( v7 < 0 || !QueueUserWorkItem(CMountPoint::HandleMountPointLocalEventThreadProc, v6, 0) )
        LocalFree(v6);
    }
  }
  else if ( a3 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_WMDeviceChange_MediaRemoval_Start);
    CMountPoint::OnMediaRemoval((const unsigned __int16 *)a1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_WMDeviceChange_MediaRemoval_Stop);
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Start);
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)a1);
    v9 = 0;
    v11 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v10);
    CCritSecDelayInitBase::Enter(v11 + 7);
    v18 = 0LL;
    v13 = Global_WindowsStorage_Untyped_MountPoint(v12);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v13 + 264), DriveNumberW);
    Microsoft::WRL::ComPtr<CMtPtLocal>::Attach(&v18, Local);
    if ( v18 )
    {
      v9 = 1;
      v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
      CDriveLetterCache::SetLocal((CDriveLetterCache *)(v16 + 264), DriveNumberW, 0LL);
    }
    v17 = Global_WindowsStorage_Untyped_MountPoint(v15);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v17 + 56));
    if ( v9 )
      CMountPoint::OnMountPointRemoval((const unsigned __int16 *)a1);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_MountPoint_WMDeviceChange_MountPointRemoval_Stop);
    Microsoft::WRL::ComPtr<CMtPtLocal>::InternalRelease(&v18);
  }
}
