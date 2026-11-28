/*
 * XREFs of ??1ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAA@XZ @ 0x18023F5CC
 * Callers:
 *     ??_GContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z @ 0x180240040 (--_GContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::~ContactActionControlBase(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spShellItem);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spContactForAction);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spObservableActionControlItems);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spActionControlItems);
  WindowsDeleteString(this->_strGlyph.hstr_);
  this->_strGlyph.hstr_ = 0LL;
  WindowsDeleteString(this->_strDisplayName.hstr_);
  this->_strDisplayName.hstr_ = 0LL;
  WindowsDeleteString(this->_strControlId.hstr_);
  this->_strControlId.hstr_ = 0LL;
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>(this);
}
