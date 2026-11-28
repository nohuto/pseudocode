/*
 * XREFs of ?InternalRelease@?$ComPtr@UIHolographicViewTransitionNotification@@@WRL@Microsoft@@IEAAKXZ @ 0x18006F9A0
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006C610 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ??1?$ComPtr@UIHolographicViewTransitionNotification@@@WRL@Microsoft@@QEAA@XZ @ 0x180161DD4 (--1-$ComPtr@UIHolographicViewTransitionNotification@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicViewTransitionNotification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180021AC0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHolographicView.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IHolographicViewTransitionNotification>::InternalRelease(
        Microsoft::WRL::ComPtr<IHolographicViewTransitionNotification> *this)
{
  __int64 result; // rax
  IHolographicViewTransitionNotification *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0LL;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHolographicViewTransitionNotification,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IVirtualDesktop,Microsoft::WRL::FtmBase> *)ptr);
    else
      return Release();
  }
  return result;
}
