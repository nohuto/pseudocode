/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1803D4940
 * Callers:
 *     <none>
 * Callees:
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800837E8 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18008DF9C (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x18008E8FC (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x18008EA04 (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800A9074 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x1802E40A8 (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4CA0 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4E34 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::HandleMountPointLocalEventThreadProc(WCHAR *a1)
{
  int v2; // esi
  __int64 v3; // rcx
  _RTL_RUN_ONCE *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rbx
  int DriveNumberW; // eax
  CMtPtLocal *Local; // rcx
  BOOL CanUseVolume; // ebx
  CMountPoint *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  HRESULT v13; // ebx
  void *v14; // rdx
  __int64 v15; // rcx
  _RTL_RUN_ONCE *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rbx
  int v19; // eax
  __int64 v20; // rcx
  CMountPoint *v21; // rbx
  __int64 v22; // rax
  HRESULT v23; // ebx
  CMountPoint *v25; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Start);
    Sleep(0xBB8u);
    v2 = 0;
    v4 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v3);
    CCritSecDelayInitBase::Enter(v4 + 7);
    v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
    DriveNumberW = PathGetDriveNumberW(a1);
    Local = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v6 + 264), DriveNumberW);
    if ( Local )
    {
      CanUseVolume = CMtPtLocal::CanUseVolume(Local);
      CMountPoint::Release(v10);
      LOBYTE(v2) = !CanUseVolume;
    }
    v11 = Global_WindowsStorage_Untyped_MountPoint(Local);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 56));
    if ( v2 )
    {
      v13 = SHCoInitialize();
      if ( v13 >= 0 )
        CMountPoint::OnMediaArrival(a1);
      if ( !v13 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v14 = &Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      McTemplateU0(v12, (__int64)v14);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0((__int64)a1, (__int64)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start);
    Sleep(0xBB8u);
    v16 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v15);
    CCritSecDelayInitBase::Enter(v16 + 7);
    v18 = Global_WindowsStorage_Untyped_MountPoint(v17);
    v19 = PathGetDriveNumberW(a1);
    v25 = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v18 + 264), v19);
    v21 = v25;
    if ( !v25 )
      CMtPtLocal::_CreateMtPtLocal(a1);
    v22 = Global_WindowsStorage_Untyped_MountPoint(v20);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
    if ( !v21 )
    {
      v23 = SHCoInitialize();
      if ( v23 >= 0 )
        CMountPoint::OnMountPointArrival(a1);
      if ( !v23 )
        CoUninitialize();
    }
    SafeRelease<CMtPtLocal>(&v25);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v14 = &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
