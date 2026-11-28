/*
 * XREFs of ?InternalRelease@?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@IEAAKXZ @ 0x1800718DC
 * Callers:
 *     ?RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ @ 0x18006BD30 (-RuntimeClassInitialize@CVirtualDesktopComponent@@QEAAJXZ.c)
 *     ?RuntimeClassInitialize@VirtualDesktopSwitchAnimator@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopAnimationSyncNotificationServicePrivate@@@Z @ 0x180071884 (-RuntimeClassInitialize@VirtualDesktopSwitchAnimator@@QEAAJPEAUIVirtualDesktopManagerPrivate@@PE.c)
 *     ??1?$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DC4 (--1-$ComPtr@UIVirtualDesktopAnimationSyncNotificationServicePrivate@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_GVirtualDesktopSwitchAnimator@@UEAAPEAXI@Z @ 0x18044B7B0 (--_GVirtualDesktopSwitchAnimator@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate>::InternalRelease(
        Microsoft::WRL::ComPtr<IVirtualDesktopAnimationSyncNotificationServicePrivate> *this)
{
  __int64 result; // rax
  IVirtualDesktopAnimationSyncNotificationServicePrivate *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktopTabletModePolicy,IVirtualDesktopTabletModePolicyService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<IVirtualDesktopTabletModePolicy,IVirtualDesktopTabletModePolicyService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktopWindowMoveManager,Microsoft::WRL::FtmBase> *)ptr);
    else
      return Release();
  }
  return result;
}
