/*
 * XREFs of ??1?$ComPtr@VCPickerClosingEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18038F7C0
 * Callers:
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$2 @ 0x180393632 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180391890 (-Release@-$RuntimeClass@U-$InterfaceList@UIContactPreferenceManager@Internal@Contacts@Applicatio.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CPickerClosingEventArgs>::~ComPtr<CPickerClosingEventArgs>(
        Microsoft::WRL::ComPtr<CPickerClosingEventArgs> *this)
{
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *ptr; // rax

  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0> *)this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  }
}
