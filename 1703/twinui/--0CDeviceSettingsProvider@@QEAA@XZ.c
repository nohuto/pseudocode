/*
 * XREFs of ??0CDeviceSettingsProvider@@QEAA@XZ @ 0x1803DC09C
 * Callers:
 *     ??$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803DBFEC (--$MakeAndInitialize@VCDeviceSettingsProvider@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1803DC060 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UISettingsProvider@@VNil@Details@23@V5.c)
 */

void __fastcall CDeviceSettingsProvider::CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CDeviceSettingsProvider_vtbl *)CDeviceSettingsProvider::`vftable';
  this->_fInitialized = 0;
  this->_strPackageSid._hstring = 0LL;
  this->_dwProcessID = 0;
  this->_pPolicyManager.ptr_ = 0LL;
  this->_pDeviceAndConsentList = 0LL;
  this->_cDeviceList = 0;
  this->_spCapabilities._parray = 0LL;
  this->_spCapabilities._celem = 0LL;
  this->_spCapabilities._parrayT = 0LL;
  this->_spCapabilities._celemCapacity = 0LL;
}
