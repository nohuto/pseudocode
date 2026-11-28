/*
 * XREFs of ?DisplaySettingsChange@CDevicesFlowExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180360FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180361868 (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x18036197C (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

__int64 __fastcall CDevicesFlowExperienceManager::DisplaySettingsChange(
        CDevicesFlowExperienceManager *a1,
        __int64 a2,
        char a3)
{
  int DeviceDiscoveryTrayLocation; // eax
  CDevicesFlowExperienceManager *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (a3 & 0x11) != 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(
                                    a1,
                                    (struct Windows::Foundation::Rect *)&v10);
    v6 = DeviceDiscoveryTrayLocation;
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v7 = 317LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        (const char *)(unsigned int)DeviceDiscoveryTrayLocation);
      return v6;
    }
    v9 = v11;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(
                                    v5,
                                    (struct Windows::Foundation::Rect *)&v10);
    v6 = DeviceDiscoveryTrayLocation;
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v7 = 322LL;
      goto LABEL_4;
    }
    DeviceDiscoveryTrayLocation = (*(__int64 (__fastcall **)(_QWORD *, __int64 *, __int64 *))(**((_QWORD **)a1 + 6)
                                                                                            + 72LL))(
                                    *((_QWORD **)a1 + 6),
                                    &v10,
                                    &v9);
    v6 = DeviceDiscoveryTrayLocation;
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v7 = 323LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
