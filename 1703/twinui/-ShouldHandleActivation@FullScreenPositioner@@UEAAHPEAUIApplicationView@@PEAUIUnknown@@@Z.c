/*
 * XREFs of ?ShouldHandleActivation@FullScreenPositioner@@UEAAHPEAUIApplicationView@@PEAUIUnknown@@@Z @ 0x180083A50
 * Callers:
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C19C (-UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority.c)
 * Callees:
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800588A0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180082624 (-IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x180082760 (-GetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGPEAW4PREFERRED_LAUNC.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall FullScreenPositioner::ShouldHandleActivation(
        FullScreenPositioner *this,
        IApplicationView *view,
        IUnknown *__formal)
{
  BOOL v5; // ebx
  DataPersistence::CDataPersistence *v6; // rcx
  __int64 (__fastcall *GetUnmarshalClass)(DataPersistence::CDataPersistence *, const wchar_t *, PREFERRED_LAUNCH_WINDOWING_MODE *); // rax
  int v8; // eax
  SHELL_POSITIONER_TYPE (__fastcall *GetCurrentPositioner)(IShellPositionerPriority *); // rax
  int CurrentPositioner; // eax
  IShellPositionerPriority *ptr; // rcx
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > appId; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+88h] [rbp+38h] BYREF

  if ( FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(view) )
  {
    return 1;
  }
  else
  {
    v5 = 0;
    appId._pszStringData = 0LL;
    appId._cchStringData = -1LL;
    appId._cchStringDataCapacity = -1LL;
    if ( view->GetAppUserModelId(view, (wchar_t **)&appId) >= 0 )
    {
      v6 = (DataPersistence::CDataPersistence *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IShellPositionerViewHandoff,IImmersiveMonitorNotification,IActiveZBandNotificationForMonitor,IApplicationViewChangeListener,ITabletModeChangeListener,IFullScreenPositionerNotificationService,IFullScreenPositionerTestHandler>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFullScreenPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveMonitorNotification,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IActiveZBandNotificationForMonitor,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITabletModeChangeListener,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerNotificationService,Microsoft::WRL::Details::InterfaceList<IFullScreenPositionerTestHandler,Microsoft::WRL::Details::Nil> > >,1,0>::ITabletModeChangeListener::IUnknown::__vftable;
      GetUnmarshalClass = (__int64 (__fastcall *)(DataPersistence::CDataPersistence *, const wchar_t *, PREFERRED_LAUNCH_WINDOWING_MODE *))v6->GetUnmarshalClass;
      v8 = GetUnmarshalClass == DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode
         ? DataPersistence::CDataPersistence::GetPreferredLaunchWindowingMode(
             v6,
             appId._pszStringData,
             (PREFERRED_LAUNCH_WINDOWING_MODE *)&priority)
         : GetUnmarshalClass(v6, appId._pszStringData, (PREFERRED_LAUNCH_WINDOWING_MODE *)&priority);
      if ( v8 >= 0 )
        v5 = LODWORD(priority.ptr_) == 2;
    }
    if ( appId._pszStringData )
    {
      CoTaskMemFree(appId._pszStringData);
      appId._pszStringData = 0LL;
    }
    appId._cchStringData = 0LL;
    appId._cchStringDataCapacity = 0LL;
    if ( !v5 )
    {
      priority.ptr_ = 0LL;
      if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&priority) >= 0 )
      {
        GetCurrentPositioner = priority.ptr_->GetCurrentPositioner;
        if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
          CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)priority.ptr_);
        else
          CurrentPositioner = ((__int64 (__fastcall *)(IShellPositionerPriority *, __int64 (__fastcall *)(PositionerPriority *)))GetCurrentPositioner)(
                                priority.ptr_,
                                PositionerPriority::GetCurrentPositioner);
        v5 = CurrentPositioner == 3;
      }
      ptr = priority.ptr_;
      if ( priority.ptr_ )
      {
        priority.ptr_ = 0LL;
        ptr->Release(ptr);
      }
    }
  }
  return v5;
}
