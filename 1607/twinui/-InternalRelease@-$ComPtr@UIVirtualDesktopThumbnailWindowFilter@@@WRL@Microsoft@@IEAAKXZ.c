/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B8FC
 * Callers:
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800198BC (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??_ECVirtualDesktopItemElementFactory@@UEAAPEAXI@Z @ 0x1800202E0 (--_ECVirtualDesktopItemElementFactory@@UEAAPEAXI@Z.c)
 *     ??1CVirtualDesktopItemElement@@MEAA@XZ @ 0x180024924 (--1CVirtualDesktopItemElement@@MEAA@XZ.c)
 *     ??1MultitaskingData@@EEAA@XZ @ 0x18013CFDC (--1MultitaskingData@@EEAA@XZ.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x18014B940 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18014D940 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 *     ?BeginUpdates@CAllUpViewHost@@UEAAXXZ @ 0x1804263C0 (-BeginUpdates@CAllUpViewHost@@UEAAXXZ.c)
 *     ?EndUpdates@CAllUpViewHost@@UEAAXXZ @ 0x1804266B0 (-EndUpdates@CAllUpViewHost@@UEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18014B990 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U-$InterfaceList.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilter,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilter,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v3);
    else
      return v4();
  }
  return result;
}
