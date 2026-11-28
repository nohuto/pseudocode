/*
 * XREFs of _lambda_45f1c58c7bbe93031953e2ec9f57cadf_::operator() @ 0x1802627F4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_45f1c58c7bbe93031953e2ec9f57cadf___::Run @ 0x180263030 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_45f1c58c7bbe93031953e2ec9f57cadf___--Run.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x18026347C (-_GetDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows.c)
 *     ?_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Windows@@@Z @ 0x180263588 (-_PositionDeviceDiscoveryTrayLocation@CDevicesFlowExperienceManager@@AEAAJAEAURect@Foundation@Wi.c)
 */

__int64 __fastcall lambda_45f1c58c7bbe93031953e2ec9f57cadf_::operator()(CDevicesFlowExperienceManager *a1)
{
  CDevicesFlowExperienceManager *v2; // rcx
  HRESULT DeviceDiscoveryTrayLocation; // ebx
  unsigned int v4; // edx
  Windows::Foundation::Size flyoutSize; // [rsp+20h] [rbp-28h] BYREF
  Windows::Foundation::Rect trayRect; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( BYTE1(a1->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,ILaunchableShellExperience,IImmersiveMonitorNotification,IDevicesFlowController,Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > > >,0,0>::Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager::IInspectable::IUnknown::__vftable[1].GetTrustLevel) )
  {
    *(_QWORD *)&trayRect.X = 0LL;
    *(_QWORD *)&trayRect.Width = 0LL;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_GetDeviceDiscoveryTrayLocation(a1, &trayRect);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 331;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v4,
        "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
        DeviceDiscoveryTrayLocation);
      return (unsigned int)DeviceDiscoveryTrayLocation;
    }
    flyoutSize = *(Windows::Foundation::Size *)&trayRect.Width;
    DeviceDiscoveryTrayLocation = CDevicesFlowExperienceManager::_PositionDeviceDiscoveryTrayLocation(v2, &trayRect);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 336;
      goto LABEL_4;
    }
    DeviceDiscoveryTrayLocation = (*(__int64 (__fastcall **)(void (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IDevicesFlowController,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *), Windows::Foundation::Rect *, Windows::Foundation::Size *))(*(_QWORD *)a1->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificat + 80LL))(
                                    a1->~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IDeviceDiscoveryExperienceManager,Microsoft::WRL::Details::InterfaceList<ILaunchableShellExperience,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotificat,
                                    &trayRect,
                                    &flyoutSize);
    if ( DeviceDiscoveryTrayLocation < 0 )
    {
      v4 = 337;
      goto LABEL_4;
    }
  }
  return 0LL;
}
