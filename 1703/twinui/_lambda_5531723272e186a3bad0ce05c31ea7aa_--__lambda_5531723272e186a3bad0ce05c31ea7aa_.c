/*
 * XREFs of _lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x18038F6A0
 * Callers:
 *     _STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e____::_1_::dtor$2 @ 0x18038E375 (_STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerCl_ea_18038E375.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800145F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRadialControllerMenuItemInvokedArgs@Shell@Internal@Wi.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B95D4 (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_5531723272e186a3bad0ce05c31ea7aa_::__lambda_5531723272e186a3bad0ce05c31ea7aa_(
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache> *a1)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *ptr; // rcx

  Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1 + 4);
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::Provider::IPickerClosingOperation,Microsoft::WRL::Details::InterfaceList<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)a1[3].ptr_;
  if ( ptr )
  {
    a1[3].ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::IRadialControllerMenuItemInvokedArgs,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  }
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1);
}
