/*
 * XREFs of ??0CConnectedSearchTransport@@QEAA@XZ @ 0x18021F598
 * Callers:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1802086E8 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCConnected.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800A06A4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VNil@Details@23@V5623@V562.c)
 */

void __fastcall CConnectedSearchTransport::CConnectedSearchTransport(CConnectedSearchTransport *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CConnectedSearchTransport_vtbl *)CConnectedSearchTransport::`vftable';
  this->_spszConnectedSearchDomainFilter._pszStringData = 0LL;
  this->_spszConnectedSearchDomainFilter._cchStringData = 0LL;
  this->_spszConnectedSearchDomainFilter._cchStringDataCapacity = 0LL;
  this->_spszSQMUserID._pszStringData = 0LL;
  this->_spszSQMUserID._cchStringData = 0LL;
  this->_spszSQMUserID._cchStringDataCapacity = 0LL;
  this->_spszSQMMachineID._pszStringData = 0LL;
  this->_spszSQMMachineID._cchStringData = 0LL;
  this->_spszSQMMachineID._cchStringDataCapacity = 0LL;
  InitializeSRWLock(&this->_srwDomainLock.SRWLock_);
  this->_spszConnectedSearchDomain._pszStringData = 0LL;
  this->_spszConnectedSearchDomain._cchStringData = 0LL;
  this->_spszConnectedSearchDomain._cchStringDataCapacity = 0LL;
  InitializeSRWLock(&this->_srwErrorLoggerLock.SRWLock_);
  this->_spErrorLogger.ptr_ = 0LL;
}
