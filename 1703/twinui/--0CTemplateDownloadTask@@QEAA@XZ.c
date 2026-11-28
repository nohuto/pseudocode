/*
 * XREFs of ??0CTemplateDownloadTask@@QEAA@XZ @ 0x180219C10
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x180219928 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18008E7B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 */

void __fastcall CTemplateDownloadTask::CTemplateDownloadTask(CTemplateDownloadTask *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CTemplateDownloadTask_vtbl *)CTemplateDownloadTask::`vftable';
  this->_sprgTemplates._parray = 0LL;
  this->_sprgTemplates._celem = 0LL;
  this->_sprgTemplates._parrayT = 0LL;
  this->_sprgTemplates._celemCapacity = 0LL;
  this->_shCompleted._obj = 0LL;
  this->_spszImpressionGuid._pszStringData = 0LL;
  this->_spszImpressionGuid._cchStringData = 0LL;
  this->_spszImpressionGuid._cchStringDataCapacity = 0LL;
  this->_spTransport.ptr_ = 0LL;
  this->_spLogger.ptr_ = 0LL;
}
