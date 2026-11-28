/*
 * XREFs of ??1?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEAA@XZ @ 0x1803A6820
 * Callers:
 *     __lambda_a4e116048591eb4bf1c48ebc3241e8c5_::operator()_::_1_::dtor$0 @ 0x1803A6E7E (__lambda_a4e116048591eb4bf1c48ebc3241e8c5_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCFilePicker@@U?$InterfaceList@UICachedFileUpdateManager@Pickers@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803A9E60 (-Release@-$RuntimeClass@U-$InterfaceList@VCFilePicker@@U-$InterfaceList@UICachedFil_ea_1803A9E60.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CCachedFileUpdateManager>::~ComPtr<CCachedFileUpdateManager>(
        Microsoft::WRL::ComPtr<CCachedFileUpdateManager> *this)
{
  CCachedFileUpdateManager *ptr; // rax

  ptr = this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)&ptr->Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
  }
}
