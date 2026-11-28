/*
 * XREFs of ??0CImpressionData@@QEAA@XZ @ 0x1802299E0
 * Callers:
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x1802087E8 (--$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionDa.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18008E7B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 */

void __fastcall CImpressionData::CImpressionData(CImpressionData *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CImpressionData_vtbl *)CImpressionData::`vftable';
  InitializeSRWLock(&this->_srwImpressionData.SRWLock_);
  this->_spszImpressionGuid._pszStringData = 0LL;
  this->_spszImpressionGuid._cchStringData = 0LL;
  this->_spszImpressionGuid._cchStringDataCapacity = 0LL;
  this->_ullRequestStart = 0LL;
  this->_ullRequestSent = 0LL;
  this->_ullResponseReceived = 0LL;
  this->_ullResponseParsed = 0LL;
  this->_ullTemplateDownloadComplete = 0LL;
  this->_ullLastTemplateRequestComplete = 0LL;
  this->_ullAggregateTemplateDownloadTime = 0LL;
  this->_ullLocalReadyToRender = 0LL;
  this->_ullWebReadyToRender = 0LL;
  this->_ullWebRenderStart = 0LL;
  this->_ullRenderComplete = 0LL;
  this->_ullImagesComplete = 0LL;
  this->_ullPrefetchImagesComplete = 0LL;
  this->_ullContentionComplete = 0LL;
  *(_DWORD *)&this->_fIsColdStart = 0;
  *(_WORD *)&this->_fExistingImageDownloads = 0;
  this->_spszPerfTrackingData._pszStringData = 0LL;
  this->_spszPerfTrackingData._cchStringData = 0LL;
  this->_spszPerfTrackingData._cchStringDataCapacity = 0LL;
  this->_spszErrorTracingData._pszStringData = 0LL;
  this->_spszErrorTracingData._cchStringData = 0LL;
  this->_spszErrorTracingData._cchStringDataCapacity = 0LL;
  this->_spszUrl._pszStringData = 0LL;
  this->_spszUrl._cchStringData = 0LL;
  this->_spszUrl._cchStringDataCapacity = 0LL;
  this->_spszQuery._pszStringData = 0LL;
  this->_spszQuery._cchStringData = 0LL;
  this->_spszQuery._cchStringDataCapacity = 0LL;
  this->_spParsingErrors.ptr_ = 0LL;
  this->_spszLastWebQueryResponse._pszStringData = 0LL;
  this->_spszLastWebQueryResponse._cchStringData = 0LL;
  this->_spszLastWebQueryResponse._cchStringDataCapacity = 0LL;
  this->_spszCurrentScope._pszStringData = 0LL;
  this->_spszCurrentScope._cchStringData = 0LL;
  this->_spszCurrentScope._cchStringDataCapacity = 0LL;
  this->_sprgPrefetchImages._parray = 0LL;
  this->_sprgPrefetchImages._celem = 0LL;
  this->_sprgPrefetchImages._parrayT = 0LL;
  this->_sprgPrefetchImages._celemCapacity = 0LL;
  this->_sprgDeferredPrefetchImages._parray = 0LL;
  this->_sprgDeferredPrefetchImages._celem = 0LL;
  this->_sprgDeferredPrefetchImages._parrayT = 0LL;
  this->_sprgDeferredPrefetchImages._celemCapacity = 0LL;
  this->_spCachedFirstPageResponse.ptr_ = 0LL;
  this->_spnpsCachedFirstPageQueryParams.ptr_ = 0LL;
  this->_uErrorsLoggedForImpression = 0;
}
