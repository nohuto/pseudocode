/*
 * XREFs of ??0CUploadQueueManager@@QEAA@XZ @ 0x180227974
 * Callers:
 *     ??$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCUploadQueueManager@@$$QEAPEAVCJsonSerializer@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x180208A50 (--$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x1800A06A4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@VNil@Details@23@V5623@V562.c)
 */

void __fastcall CUploadQueueManager::CUploadQueueManager(CUploadQueueManager *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CUploadQueueManager_vtbl *)CUploadQueueManager::`vftable';
  InitializeSRWLock(&this->_srwErrorQueue.SRWLock_);
  this->_rgErrorQueue._parray = 0LL;
  this->_rgErrorQueue._celem = 0LL;
  this->_rgErrorQueue._parrayT = 0LL;
  this->_rgErrorQueue._celemCapacity = 0LL;
  InitializeSRWLock(&this->_srwLayoutQueue.SRWLock_);
  this->_rgLayoutQueue._parray = 0LL;
  this->_rgLayoutQueue._celem = 0LL;
  this->_rgLayoutQueue._parrayT = 0LL;
  this->_rgLayoutQueue._celemCapacity = 0LL;
  InitializeSRWLock(&this->_srwDefaultXLSQueue.SRWLock_);
  this->_rgDefaultUserQueue._parray = 0LL;
  this->_rgDefaultUserQueue._celem = 0LL;
  this->_rgDefaultUserQueue._parrayT = 0LL;
  this->_rgDefaultUserQueue._celemCapacity = 0LL;
  InitializeSRWLock(&this->_srwBatchingMode.SRWLock_);
  this->_fIsBatchingEnabled = 0;
  this->_uNumBatchedRequests = 0;
  this->_spJsonSerializer.ptr_ = 0LL;
  this->_spTransport.ptr_ = 0LL;
  InitializeSRWLock(&this->_srwTimerRegistration.SRWLock_);
  this->_fTimerScheduled = 0;
  this->_spTimerRegistration._obj = 0LL;
  this->_ullRetryInterval = 3000000000LL;
  this->_uRetryCount = 0;
  this->_dwBackgroundThreadId = 0;
}
