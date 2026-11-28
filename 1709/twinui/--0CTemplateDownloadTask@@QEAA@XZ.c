/*
 * XREFs of ??0CTemplateDownloadTask@@QEAA@XZ @ 0x1801FC444
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAI$$QEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z @ 0x1801FC018 (--$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@I_NAEAPEBGPEAUICo.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CTemplateDownloadTask::CTemplateDownloadTask(CTemplateDownloadTask *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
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
