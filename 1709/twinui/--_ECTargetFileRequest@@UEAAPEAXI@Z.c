/*
 * XREFs of ??_ECTargetFileRequest@@UEAAPEAXI@Z @ 0x180360430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation@Provider@Pickers@Storage@Windows@@V?$CDeferrableRequest@UIPickerClosingDeferral@Provider@Pickers@Storage@Windows@@@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18035AA04 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingOperation.c)
 *     ??1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180360008 (--1SaveFileToPickerProvider@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 */

CTargetFileRequest *__fastcall CTargetFileRequest::`vector deleting destructor'(CTargetFileRequest *this, char a2)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  void (*Release)(void); // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spUnvalidatedTargetFile);
  CoTaskMemFree(this->_spszCallerPackageFamilyName._psz);
  FilePickerTelemetryDesktop::SaveFileToPickerProvider::~SaveFileToPickerProvider(&this->m_telemetryFileRequested);
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)this->_wpView.ptr_;
  if ( ptr )
  {
    this->_wpView.ptr_ = 0LL;
    Release = (void (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
    else
      Release();
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
