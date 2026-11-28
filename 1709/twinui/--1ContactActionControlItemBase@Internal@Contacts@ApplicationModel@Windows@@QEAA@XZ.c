/*
 * XREFs of ??1ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x18021D150
 * Callers:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18021D0F0 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlIte.c)
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18021D120 (--1-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactAct_ea_18021D120.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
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
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&this->_gpContactPreferenceManager);
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>((Microsoft::WRL::ComPtr<CGITCookieObject> *)&this->_gpShellItem);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spContact);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spFactory);
}
