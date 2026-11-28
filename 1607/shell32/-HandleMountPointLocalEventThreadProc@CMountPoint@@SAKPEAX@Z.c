/*
 * XREFs of ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804615F0
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ??$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z @ 0x1800AAD1C (--$SafeRelease@VCMtPtLocal@@@@YAXPEAPEAVCMtPtLocal@@@Z.c)
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x1800AD268 (-Release@CMountPoint@@QEAAKXZ.c)
 *     ?GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z @ 0x1800AD8A8 (-GetLocal@CDriveLetterCache@@QEAAPEAVCMtPtLocal@@H@Z.c)
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800ADA80 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1801013CC (-SHCoInitialize@@YAJXZ.c)
 *     ?_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z @ 0x18037B95C (-_CreateMtPtLocal@CMtPtLocal@@CAJPEBG@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180461940 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180461AD4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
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
  CMountPoint *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  HRESULT v12; // ebx
  const EVENT_DESCRIPTOR *v13; // rdx
  __int64 v14; // rcx
  _RTL_RUN_ONCE *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rcx
  CMountPoint *v20; // rbx
  __int64 v21; // rax
  HRESULT v22; // ebx
  CMountPoint *v24; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)a1 + 2) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)a1, &Shell32_MountPoint_WMDeviceChange_MediaArrival_Start);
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
      v12 = SHCoInitialize();
      if ( v12 >= 0 )
        CMountPoint::OnMediaArrival(a1);
      if ( !v12 )
        CoUninitialize();
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MediaArrival_Stop;
LABEL_24:
      TemplateEventDescriptor(v11, v13);
    }
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      TemplateEventDescriptor((__int64)a1, &Shell32_MountPoint_WMDeviceChange_MountPointArrival_Start);
    Sleep(0xBB8u);
    v15 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v14);
    CCritSecDelayInitBase::Enter(v15 + 7);
    v17 = Global_WindowsStorage_Untyped_MountPoint(v16);
    v18 = PathGetDriveNumberW(a1);
    v24 = CDriveLetterCache::GetLocal((CDriveLetterCache *)(v17 + 264), v18);
    v20 = v24;
    if ( !v24 )
      CMtPtLocal::_CreateMtPtLocal(a1);
    v21 = Global_WindowsStorage_Untyped_MountPoint(v19);
    LeaveCriticalSection((LPCRITICAL_SECTION)(v21 + 56));
    if ( !v20 )
    {
      v22 = SHCoInitialize();
      if ( v22 >= 0 )
        CMountPoint::OnMountPointArrival(a1);
      if ( !v22 )
        CoUninitialize();
    }
    SafeRelease<CMtPtLocal>(&v24);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      v13 = (const EVENT_DESCRIPTOR *)&Shell32_MountPoint_WMDeviceChange_MountPointArrival_Stop;
      goto LABEL_24;
    }
  }
  LocalFree(a1);
  return 0LL;
}
