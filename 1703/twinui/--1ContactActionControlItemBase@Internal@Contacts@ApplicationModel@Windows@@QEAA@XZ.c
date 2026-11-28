/*
 * XREFs of ??1ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18023973C
 * Callers:
 *     ??1?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802396E4 (--1-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationMo.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180239710 (--1-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Contacts@_ea_180239710.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180073380 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::~ContactActionControlItemBase(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *this)
{
  WindowsDeleteString(this->_strServiceId.hstr_);
  this->_strServiceId.hstr_ = 0LL;
  WindowsDeleteString(this->_strContactData.hstr_);
  this->_strContactData.hstr_ = 0LL;
  WindowsDeleteString(this->_strDisplayData.hstr_);
  this->_strDisplayData.hstr_ = 0LL;
  WindowsDeleteString(this->_strServiceQualifiedActionId.hstr_);
  this->_strServiceQualifiedActionId.hstr_ = 0LL;
  WindowsDeleteString(this->_strActionId.hstr_);
  this->_strActionId.hstr_ = 0LL;
  WindowsDeleteString(this->_strControlId.hstr_);
  this->_strControlId.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&this->_gpContactPreferenceManager);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<OneCoreDataHelpers::TileDataLayerProvider> *)&this->_gpShellItem);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spContact);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFactory);
}
