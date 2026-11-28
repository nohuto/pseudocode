/*
 * XREFs of ??0CTemplateCacheEntry@CTemplateDownloader@@QEAA@XZ @ 0x1801FC408
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateCacheEntry@CTemplateDownloader@@AEAPEBG@Z @ 0x1801FBF80 (--$MakeAndInitialize@VCTemplateCacheEntry@CTemplateDownloader@@V12@AEAPEBG@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ @ 0x1800977DC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIUnknown@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall CTemplateDownloader::CTemplateCacheEntry::CTemplateCacheEntry(
        CTemplateDownloader::CTemplateCacheEntry *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>(this);
  this->__vftable = (CTemplateDownloader::CTemplateCacheEntry_vtbl *)CTemplateDownloader::CTemplateCacheEntry::`vftable';
  this->spszTemplateId._pszStringData = 0LL;
  this->spszTemplateId._cchStringData = 0LL;
  this->spszTemplateId._cchStringDataCapacity = 0LL;
  this->spszContent._pszStringData = 0LL;
  this->spszContent._cchStringData = 0LL;
  this->spszContent._cchStringDataCapacity = 0LL;
}
