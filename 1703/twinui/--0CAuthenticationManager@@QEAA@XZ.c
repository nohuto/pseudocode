/*
 * XREFs of ??0CAuthenticationManager@@QEAA@XZ @ 0x180217CCC
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x18020864C (--$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18008E7B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 */

void __fastcall CAuthenticationManager::CAuthenticationManager(CAuthenticationManager *this)
{
  char *obj; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CAuthenticationManager_vtbl *)CAuthenticationManager::`vftable';
  this->_spTransport.ptr_ = 0LL;
  this->_spRequest.ptr_ = 0LL;
  this->_spIdStore.ptr_ = 0LL;
  this->_spTicketRequest.ptr_ = 0LL;
  InitializeSRWLock(&this->_srwAuthLock.SRWLock_);
  this->_AccountConnectionState = NotConnected;
  this->_spszTargetService._pszStringData = 0LL;
  this->_spszTargetService._cchStringData = 0LL;
  this->_spszTargetService._cchStringDataCapacity = 0LL;
  this->_shCompletedEvent._obj = 0LL;
  obj = (char *)this->_shCompletedEvent._obj;
  this->_shCompletedEvent._obj = 0LL;
  if ( (unsigned __int64)(obj - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(obj);
  this->_shCompletedEvent._obj = 0LL;
}
