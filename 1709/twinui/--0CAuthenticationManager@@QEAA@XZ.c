/*
 * XREFs of ??0CAuthenticationManager@@QEAA@XZ @ 0x1801FA4D4
 * Callers:
 *     ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x1801EADEC (--$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CAuthenticationManager::CAuthenticationManager(CAuthenticationManager *this)
{
  char *obj; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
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
