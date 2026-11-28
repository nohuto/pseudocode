/*
 * XREFs of ??_ECCurrentLocationRequest@@UEAAPEAXI@Z @ 0x18035AE40
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18035AA04 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation.c)
 */

CCurrentLocationRequest *__fastcall CCurrentLocationRequest::`vector deleting destructor'(
        CCurrentLocationRequest *this,
        char a2)
{
  Windows::Storage::IStorageFolder *ptr; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v5; // rcx
  void (*Release)(void); // rax

  ptr = this->_spUnvalidatedLocation.ptr_;
  if ( ptr )
  {
    this->_spUnvalidatedLocation.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  CoTaskMemFree(this->_spszCallerPackageFamilyName._psz);
  v5 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)this->_wpView.ptr_;
  if ( v5 )
  {
    this->_wpView.ptr_ = 0LL;
    Release = (void (*)(void))v5->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v5);
    else
      Release();
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequest,CDeferrableRequest<Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral> > *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
