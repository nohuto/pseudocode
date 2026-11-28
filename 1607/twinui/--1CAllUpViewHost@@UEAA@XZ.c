/*
 * XREFs of ??1CAllUpViewHost@@UEAA@XZ @ 0x18001AB90
 * Callers:
 *     ??_ECAllUpViewHost@@UEAAPEAXI@Z @ 0x1800193D0 (--_ECAllUpViewHost@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x18001B680 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIAnimationCoordinator@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPol.c)
 *     ?RemoveAll@?$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UMonitorFrame@@@@V?$CSimpleArrayStandardCompareHelper@UMonitorFrame@@@@V?$CSimpleArrayStandardMergeHelper@UMonitorFrame@@@@@@QEAAXXZ @ 0x18001B858 (-RemoveAll@-$CTSimpleArray@UMonitorFrame@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UMonitorFrame@@@@V-$CS.c)
 *     ?Unregister@?$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChangeRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18001BD90 (-Unregister@-$EventListener@UITabletModeController@@UITabletModeChangeListener@@VTabletModeChang.c)
 *     ?InternalRelease@?$ComPtr@VTabletModeChangeRegistration@@@WRL@Microsoft@@IEAAKXZ @ 0x18001C68C (-InternalRelease@-$ComPtr@VTabletModeChangeRegistration@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B3054 (-InternalRelease@-$ComPtr@V-$CWeakReference@VCAllUpViewHost@@@WeakReference@@@WRL@Microsoft@@IEA.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@VMonitorEventRegistration@?A0xe41eed3e@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18013673C (-Unregister@-$EventListener@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotificatio.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x18013C664 (-InternalRelease@-$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x18013CBD4 (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@EventRegistrationHelpers@@QEAAXXZ @ 0x18014B270 (-Unregister@-$EventListener@UIVirtualDesktopNotificationService@@UIVirtualDesktopNotification@@V.c)
 *     ?InternalRelease@?$ComPtr@V?$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificationRegistration@?A0xe41eed3e@@@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B698 (-InternalRelease@-$ComPtr@V-$VirtualDesktopNotificationForwarderHelper@VVirtualDesktopNotificati.c)
 */

void __fastcall CAllUpViewHost::~CAllUpViewHost(CAllUpViewHost *this)
{
  __int64 v2; // rax

  CTSimpleArray<Microsoft::WRL::ComPtr<IAnimationCoordinator>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IAnimationCoordinator>>>::RemoveAll((char *)this + 1552);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 1536);
  EventRegistrationHelpers::EventListener<ITabletModeController,ITabletModeChangeListener,TabletModeChangeRegistration>::Unregister((char *)this + 1520);
  Microsoft::WRL::ComPtr<TabletModeChangeRegistration>::InternalRelease((char *)this + 1528);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 1504);
  v2 = *((_QWORD *)this + 187);
  if ( v2 )
    *(_QWORD *)(v2 + 16) = 0LL;
  Microsoft::WRL::ComPtr<WeakReference::CWeakReference<CAllUpViewHost>>::InternalRelease((char *)this + 1496);
  EventRegistrationHelpers::EventListener<IVirtualDesktopNotificationService,IVirtualDesktopNotification,VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::Unregister((char *)this + 296);
  Microsoft::WRL::ComPtr<VirtualDesktopNotificationForwarderHelper<`anonymous namespace'::VirtualDesktopNotificationRegistration>>::InternalRelease((char *)this + 304);
  CTSimpleArray<MonitorFrame,4294967294,CTPolicyCoTaskMem<MonitorFrame>,CSimpleArrayStandardCompareHelper<MonitorFrame>,CSimpleArrayStandardMergeHelper<MonitorFrame>>::RemoveAll((char *)this + 264);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 248);
  Microsoft::WRL::ComPtr<IMultitaskingViewController>::InternalRelease((char *)this + 240);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 224);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 216);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 208);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 200);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 192);
  *((_DWORD *)this + 47) = -1073741823;
  EventRegistrationHelpers::EventListener<IImmersiveMonitorNotificationService,IImmersiveMonitorNotification,`anonymous namespace'::MonitorEventRegistration>::Unregister((char *)this + 96);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 88);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease((char *)this + 72);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
}
