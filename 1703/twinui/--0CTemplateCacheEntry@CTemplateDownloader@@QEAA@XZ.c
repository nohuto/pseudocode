/*
 * XREFs of ??0CTemplateCacheEntry@CTemplateDownloader@@QEAA@XZ @ 0x180219BD4
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x180219890 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x18008E7B4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@VNil@Details@23@V5623@V5623.c)
 */

void __fastcall CTemplateDownloader::CTemplateCacheEntry::CTemplateCacheEntry(
        CTemplateDownloader::CTemplateCacheEntry *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  this->__vftable = (CTemplateDownloader::CTemplateCacheEntry_vtbl *)CTemplateDownloader::CTemplateCacheEntry::`vftable';
  this->spszTemplateId._pszStringData = 0LL;
  this->spszTemplateId._cchStringData = 0LL;
  this->spszTemplateId._cchStringDataCapacity = 0LL;
  this->spszContent._pszStringData = 0LL;
  this->spszContent._cchStringData = 0LL;
  this->spszContent._cchStringDataCapacity = 0LL;
}
