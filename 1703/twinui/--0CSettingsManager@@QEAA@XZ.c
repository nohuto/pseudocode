/*
 * XREFs of ??0CSettingsManager@@QEAA@XZ @ 0x18022B450
 * Callers:
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x180208924 (--$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Micro.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18008E7B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 */

void __fastcall CSettingsManager::CSettingsManager(CSettingsManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CSettingsManager_vtbl *)CSettingsManager::`vftable';
  this->_spTransport.ptr_ = 0LL;
  InitializeSRWLock(&this->_srwUseConnectedSearchLock.SRWLock_);
  InitializeSRWLock(&this->_srwSearchOnMeteredConnectionLock.SRWLock_);
  InitializeSRWLock(&this->_srwSearchOnMeteredConnectionEvenWhenRoamingLock.SRWLock_);
  InitializeSRWLock(&this->_srwLocationAwarenessLock.SRWLock_);
  InitializeSRWLock(&this->_srwShareHistoryLock.SRWLock_);
  InitializeSRWLock(&this->_srwSafeSearchLock.SRWLock_);
  InitializeSRWLock(&this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
  this->_gitPtrWPCSettings._spAgileReference.ptr_ = 0LL;
  this->_dwGPLocationOrSensorsDisabled = 0;
  *(_DWORD *)&this->_fUseConnectedSearch = 16777472;
  this->_fShareHistory = 1;
  this->_SafeSearch = SAFE_SEARCH_MODERATE;
  *(_DWORD *)&this->_fCookieDeletedAndDoNotPersonalize = 16843008;
  *(_WORD *)&this->_fLocationAwarenessUsingDefault = 257;
  this->_fSafeSearchUsingDefault = 1;
}
