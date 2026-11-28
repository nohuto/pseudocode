/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0F3C
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3744 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 *     ??4?$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopThumbnailWindowFilter@@@Z @ 0x1800F0F78 (--4-$ComPtr@UIVirtualDesktopThumbnailWindowFilter@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDeskt.c)
 *     ??1MultitaskingData@@EEAA@XZ @ 0x1800F14F4 (--1MultitaskingData@@EEAA@XZ.c)
 *     ?BeginUpdates@CAllUpViewHost@@UEAAXXZ @ 0x180318AD0 (-BeginUpdates@CAllUpViewHost@@UEAAXXZ.c)
 *     ?EndUpdates@CAllUpViewHost@@UEAAXXZ @ 0x180319460 (-EndUpdates@CAllUpViewHost@@UEAAXXZ.c)
 *     ?_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18031B19C (-_CreateFrameForMonitor@CAllUpViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ??_ECVirtualDesktopItemElementFactory@@UEAAPEAXI@Z @ 0x180324360 (--_ECVirtualDesktopItemElementFactory@@UEAAPEAXI@Z.c)
 *     ??1CVirtualDesktopItemElement@@MEAA@XZ @ 0x18032F608 (--1CVirtualDesktopItemElement@@MEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F0FC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIVirtualDesktopThumbnailWindowFilter@@U-$InterfaceList.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopThumbnailWindowFilter> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilter,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilter,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilter,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IVirtualDesktopThumbnailWindowFilter,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      return Release();
  }
  return result;
}
