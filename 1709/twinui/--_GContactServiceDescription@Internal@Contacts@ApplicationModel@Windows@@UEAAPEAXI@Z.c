/*
 * XREFs of ??_GContactServiceDescription@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x1804984C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PEAUIStorageFolder@Storage@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18035FFE8 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIterator@PEAUIStorag.c)
 */

Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *__fastcall Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription::`scalar deleting destructor'(
        Windows::ApplicationModel::Contacts::Internal::ContactServiceDescription *this,
        char a2)
{
  WindowsDeleteString(this->_strDisplayName.hstr_);
  this->_strDisplayName.hstr_ = 0LL;
  WindowsDeleteString(this->_strId.hstr_);
  this->_strId.hstr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<Windows::Storage::IStorageFolder *>>((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
