/*
 * XREFs of ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1803BB284
 * Callers:
 *     ?FirstHardwareEnumThreadProc@@YAKPEAX@Z @ 0x1803BABF0 (-FirstHardwareEnumThreadProc@@YAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x1803BB384 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 *     ?DestroyCallback@?$CDPA@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolume@@PEAX@Z1@Z @ 0x18013C1E8 (-DestroyCallback@-$CDPA@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAXP6AHPEAVCVolum.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18013C21C (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BADE8 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x1803BAF14 (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 */

__int64 CMountPoint::_InitLocalDriveHelper(void)
{
  __int64 v0; // rcx
  HRESULT Instance; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  struct IHardwareDevices *ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  if ( IsDesktopExplorerProcess() )
    Instance = CoCreateInstance(
                 &CLSID_HardwareDevices,
                 0LL,
                 0x4004u,
                 &GUID_3b0f86b5_8113_439d_b2a3_2766c839d073,
                 (LPVOID *)&ppv);
  else
    Instance = 1;
  if ( Instance >= 0 && !*(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v0) + 1124) )
  {
    if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(v2) + 224)
      || (v4 = Global_WindowsStorage_Untyped_MountPoint(v3),
          CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create((HDPA *)(v4 + 224))) )
    {
      Instance = CMountPoint::_EnumVolumes(ppv);
      if ( Instance >= 0 )
      {
        Instance = CMountPoint::_EnumMountPoints(ppv);
        if ( Instance < 0 )
        {
          v6 = Global_WindowsStorage_Untyped_MountPoint(v5);
          CDPA<CVolume,CTContainer_PolicyUnOwned<CVolume>>::DestroyCallback((struct _DPA **)(v6 + 224));
        }
        else
        {
          *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1108) = 1;
        }
      }
    }
    else
    {
      Instance = -2147024882;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)Instance;
}
