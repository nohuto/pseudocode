/*
 * XREFs of ??1?$ComPtr@VCPickerClosingEventArgs@@@WRL@Microsoft@@QEAA@XZ @ 0x18035A9BC
 * Callers:
 *     _CFileOpenPickerUIBase::v_OnClosing_::_1_::dtor$2 @ 0x18035E1E6 (_CFileOpenPickerUIBase--v_OnClosing_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEventArgs@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1804AD240 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPickerClosingEve.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CPickerClosingEventArgs>::~ComPtr<CPickerClosingEventArgs>(
        Microsoft::WRL::ComPtr<CPickerClosingEventArgs> *this)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *ptr; // rax

  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager> *)this->ptr_;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::Release(ptr);
  }
}
