/*
 * XREFs of ??0CTemplateDownloader@@QEAA@XZ @ 0x180219C5C
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z @ 0x1802089C8 (--$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Micros.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18008E7B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 */

void __fastcall CTemplateDownloader::CTemplateDownloader(CTemplateDownloader *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CTemplateDownloader_vtbl *)CTemplateDownloader::`vftable';
  this->_cLocalTemplates = 0LL;
  this->_nLastTaskCookie = 0;
  this->_spTransport.ptr_ = 0LL;
  this->_spLogger.ptr_ = 0LL;
  this->_sprgUpdateableLocalTemplates._parray = 0LL;
  this->_sprgUpdateableLocalTemplates._celem = 0LL;
  this->_sprgUpdateableLocalTemplates._parrayT = 0LL;
  this->_sprgUpdateableLocalTemplates._celemCapacity = 0LL;
  this->_spszSystemPath._pszStringData = 0LL;
  this->_spszSystemPath._cchStringData = 0LL;
  this->_spszSystemPath._cchStringDataCapacity = 0LL;
  this->_spszLocalOverridePath._pszStringData = 0LL;
  this->_spszLocalOverridePath._cchStringData = 0LL;
  this->_spszLocalOverridePath._cchStringDataCapacity = 0LL;
  this->_spszDownloadedPath._pszStringData = 0LL;
  this->_spszDownloadedPath._cchStringData = 0LL;
  this->_spszDownloadedPath._cchStringDataCapacity = 0LL;
  *(_WORD *)&this->_fSignatureValidation = 257;
  InitializeSRWLock(&this->_srwCleanupLock.SRWLock_);
  InitializeSRWLock(&this->_srwTemplatesLock.SRWLock_);
  this->_sprgAvailableTemplates._parray = 0LL;
  this->_sprgAvailableTemplates._celem = 0LL;
  this->_sprgAvailableTemplates._parrayT = 0LL;
  this->_sprgAvailableTemplates._celemCapacity = 0LL;
  this->_sprgSystemTemplates._parray = 0LL;
  this->_sprgSystemTemplates._celem = 0LL;
  this->_sprgSystemTemplates._parrayT = 0LL;
  this->_sprgSystemTemplates._celemCapacity = 0LL;
  this->_sprgValidatedTemplates._parray = 0LL;
  this->_sprgValidatedTemplates._celem = 0LL;
  this->_sprgValidatedTemplates._parrayT = 0LL;
  this->_sprgValidatedTemplates._celemCapacity = 0LL;
  this->_sprgInTransitTemplates._parray = 0LL;
  this->_sprgInTransitTemplates._celem = 0LL;
  this->_sprgInTransitTemplates._parrayT = 0LL;
  this->_sprgInTransitTemplates._celemCapacity = 0LL;
  this->_sprgDownloadTasks._parray = 0LL;
  this->_sprgDownloadTasks._celem = 0LL;
  this->_sprgDownloadTasks._parrayT = 0LL;
  this->_sprgDownloadTasks._celemCapacity = 0LL;
  this->_sprgInMemoryCache._parray = 0LL;
  this->_sprgInMemoryCache._celem = 0LL;
  this->_sprgInMemoryCache._parrayT = 0LL;
  this->_sprgInMemoryCache._celemCapacity = 0LL;
}
