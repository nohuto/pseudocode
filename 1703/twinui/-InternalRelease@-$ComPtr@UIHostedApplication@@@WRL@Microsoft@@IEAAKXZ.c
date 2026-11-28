/*
 * XREFs of ?InternalRelease@?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B9E0
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E6D0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 *     ??1?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@QEAA@XZ @ 0x180189568 (--1-$ComPtr@UIHostedApplication@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIMultitaskingViewManager@@U?$InterfaceList@UIMultitaskingViewManagerInternal@@U?$InterfaceList@UIMultitaskingViewDismissCallback@@U?$InterfaceList@UIMultitaskingViewForegroundStaging@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18000BA20 (-Release@-$RuntimeClass@U-$InterfaceList@UIMultitaskingViewManager@@U-$InterfaceList@UIMultitask.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IHostedApplication>::InternalRelease(
        Microsoft::WRL::ComPtr<IHostedApplication> *this)
{
  unsigned int result; // eax
  IHostedApplication *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManager,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewManagerInternal,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewDismissCallback,Microsoft::WRL::Details::InterfaceList<IMultitaskingViewForegroundStaging,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
