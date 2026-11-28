/*
 * XREFs of ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1803259D0
 * Callers:
 *     ?FirstHardwareEnumThreadProc@@YAKPEAX@Z @ 0x180324D60 (-FirstHardwareEnumThreadProc@@YAKPEAX@Z.c)
 *     ?_InitLocalDrives@CMountPoint@@CAJXZ @ 0x180325BD0 (-_InitLocalDrives@CMountPoint@@CAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x180324D2C (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180324FD0 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x18032535C (-_EnumVolumes@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 */

__int64 CMountPoint::_InitLocalDriveHelper(void)
{
  __int64 v0; // rcx
  HRESULT Instance; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdi
  struct _DPA *v7; // rcx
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
          v7 = *(struct _DPA **)(v6 + 224);
          if ( v7 )
          {
            g_pfn_DPA_DestroyCallback(v7, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0LL);
            *(_QWORD *)(v6 + 224) = 0LL;
          }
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
