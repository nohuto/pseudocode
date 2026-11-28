/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804567D0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AEE2C (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x180149C68 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x180149EE4 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18037C118 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::HandleMountPointLocalEventThreadProc(WCHAR *a1)
{
  int v2; // esi
  __int64 v3; // rcx
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  unsigned int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  CMountPoint *v9; // rcx
  __int64 v10; // rax
  HRESULT v11; // ebx
  const EVENT_DESCRIPTOR *v12; // rdx
  __int64 v13; // rcx
  _RTL_RUN_ONCE *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rbx
  unsigned int v17; // eax
  __int64 v18; // rcx
  CMountPoint *v19; // rbx
  __int64 v20; // rax
  HRESULT v21; // ebx
  CMountPoint *v23; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_MountPoint_WMDeviceChange_MediaArrival_Start);
    Sleep(0xBB8u);
    v2 = 0;
    v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v3);
    CCritSecDelayInitBase::Enter(v4 + 7);
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveNumberW = PathGetDriveNumberW(a1);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v6 + 264), DriveNumberW);
    if ( Local )
    {
      LOBYTE(v2) = !CMtPtLocal::CanUseVolume(Local);
      CMountPoint::Release(v9);
    }
    v10 = Global_WindowsStorage_Untyped_MountPoint(Local);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 56));
    if ( v2 )
    {
      v11 = SHCoInitialize();
      if ( v11 >= 0 )
        CMountPoint::OnMediaArrival(a1);
      if ( !v11 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v12 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, v12);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor(
        Microsoft_Windows_Shell_CoreHandle,
        &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start);
    Sleep(0xBB8u);
    v14 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v13);
    CCritSecDelayInitBase::Enter(v14 + 7);
    v16 = Global_WindowsStorage_Untyped_MountPoint(v15);
    v17 = PathGetDriveNumberW(a1);
    v23 = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v16 + 264), v17);
    v19 = v23;
    if ( !v23 )
      CMtPtLocal::_CreateMtPtLocal(a1);
    v20 = Global_WindowsStorage_Untyped_MountPoint(v18);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v20 + 56));
    if ( !v19 )
    {
      v21 = SHCoInitialize();
      if ( v21 >= 0 )
        CMountPoint::OnMountPointArrival(a1);
      if ( !v21 )
        CoUninitialize();
    }
    SafeRelease<CMtPtLocal>(&v23);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v12 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
