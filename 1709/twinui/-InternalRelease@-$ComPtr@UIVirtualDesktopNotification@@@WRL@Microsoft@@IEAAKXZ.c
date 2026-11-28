/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x180020D7C
 * Callers:
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180020DB8 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___::Run @ 0x18003FB60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4d8f81cd41aabd4d4cc84313cd551d00___--Run.c)
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x18003FCC0 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ??1?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180161690 (--1-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$_ForwardVirtualDesktopNotification@PEAUIApplicationView@@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@Z0@Z @ 0x1802EAD40 (--$_ForwardVirtualDesktopNotification@PEAUIApplicationView@@@AllUpViewVirtualDesktopNotification.c)
 *     ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@@Z0@Z @ 0x1802EAE44 (--$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@@AllUpViewVirtualDesktopNotificationS.c)
 *     ??$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotificationServiceProxy@@IEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@Z00@Z @ 0x1802EAF48 (--$_ForwardVirtualDesktopNotification@PEAUIVirtualDesktop@@PEAU1@@AllUpViewVirtualDesktopNotific.c)
 *     _lambda_c9702120b4ef8cddd067dfe5983d3186_::operator() @ 0x180444720 (_lambda_c9702120b4ef8cddd067dfe5983d3186_--operator().c)
 *     _lambda_e5b68feff4d94a6a4e6a60a90b357e42_::operator() @ 0x180444814 (_lambda_e5b68feff4d94a6a4e6a60a90b357e42_--operator().c)
 *     ??_GCVirtualDesktopVisibilityPolicy@@UEAAPEAXI@Z @ 0x180444AD0 (--_GCVirtualDesktopVisibilityPolicy@@UEAAPEAXI@Z.c)
 *     ??_ECVirtualDesktopManager@@UEAAPEAXI@Z @ 0x180447030 (--_ECVirtualDesktopManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopNotification> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IVirtualDesktopAccessibility,IVirtualDesktopAccessibilityInternal,Microsoft::WRL::FtmBase>::Release(ptr);
    else
      return Release();
  }
  return result;
}
