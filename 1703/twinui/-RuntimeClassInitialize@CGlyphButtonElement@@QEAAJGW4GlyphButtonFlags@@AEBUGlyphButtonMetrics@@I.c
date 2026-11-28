/*
 * XREFs of ?RuntimeClassInitialize@CGlyphButtonElement@@QEAAJGW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@IPEAUIWeakReference@WeakReference@@PEAUIDWriteTextFormat@@PEAUISwitchThumbnailFactory@@@Z @ 0x1800DEFA8
 * Callers:
 *     ??$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCGlyphButtonElement@@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@@AEAIAEAPEAUIWeakReference@WeakReference@@AEAPEAUIDWriteTextFormat@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1800F7E04 (--$MakeAndInitialize@VCGlyphButtonElement@@V1@AEAGAEAW4GlyphButtonFlags@@AEBUGlyphButtonMetrics@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800E6800 (-CreateEmptyThumbnail@CSwitchThumbnailFactory@@UEAAJPEAUIDCompThumbnail@@UtagSIZE@@AEBU_GUID@@PE.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGlyphButtonElement::RuntimeClassInitialize(
        CGlyphButtonElement *this,
        wchar_t glyph,
        GlyphButtonFlags flags,
        const GlyphButtonMetrics *metrics,
        unsigned int accessibleNameId,
        WeakReference::IWeakReference *pButtonHost,
        IDWriteTextFormat *pFont,
        ISwitchThumbnailFactory *pThumbnailFactory)
{
  WeakReference::IWeakReference *ptr; // rcx
  ISwitchThumbnailFactory *v10; // rcx
  IDWriteTextFormat *v11; // rcx
  CSwitchThumbnailFactory *v12; // rdi
  Microsoft::WRL::ComPtr<IDCompThumbnail> *ppv; // rbx
  IDCompThumbnail *v14; // rcx
  HRESULT (__fastcall *CreateEmptyThumbnail)(ISwitchThumbnailFactory *, IDCompThumbnail *, tagSIZE, const _GUID *, void **); // rax
  HRESULT EmptyThumbnail; // eax
  unsigned int v17; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  this->_glyph = glyph;
  this->_flags = flags;
  this->_metrics = *metrics;
  if ( this->_spHost.ptr_ != pButtonHost )
  {
    if ( pButtonHost )
      pButtonHost->AddRef(pButtonHost);
    ptr = this->_spHost.ptr_;
    this->_spHost.ptr_ = pButtonHost;
    if ( ptr )
      ptr->Release(ptr);
  }
  if ( this->_spThumbnailFactory.ptr_ != pThumbnailFactory )
  {
    if ( pThumbnailFactory )
      pThumbnailFactory->AddRef(pThumbnailFactory);
    v10 = this->_spThumbnailFactory.ptr_;
    this->_spThumbnailFactory.ptr_ = pThumbnailFactory;
    if ( v10 )
      v10->Release(v10);
  }
  if ( this->_spFont.ptr_ != pFont )
  {
    if ( pFont )
      pFont->AddRef(pFont);
    v11 = this->_spFont.ptr_;
    this->_spFont.ptr_ = pFont;
    if ( v11 )
      v11->Release(v11);
  }
  v12 = (CSwitchThumbnailFactory *)this->_spThumbnailFactory.ptr_;
  this->_accessibleNameId = accessibleNameId;
  ppv = &this->_spThumbnail;
  v14 = ppv->ptr_;
  if ( ppv->ptr_ )
  {
    ppv->ptr_ = 0LL;
    v14->Release(v14);
  }
  CreateEmptyThumbnail = v12->CreateEmptyThumbnail;
  if ( (char *)CreateEmptyThumbnail == (char *)CSwitchThumbnailFactory::CreateEmptyThumbnail )
    EmptyThumbnail = CSwitchThumbnailFactory::CreateEmptyThumbnail(
                       v12,
                       0LL,
                       (tagSIZE)0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       (void **)&ppv->ptr_);
  else
    EmptyThumbnail = ((__int64 (__fastcall *)(CSwitchThumbnailFactory *, _QWORD, __int64, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))CreateEmptyThumbnail)(
                       v12,
                       0LL,
                       0x100000001LL,
                       &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                       ppv);
  v17 = EmptyThumbnail;
  if ( EmptyThumbnail < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x49u,
      "shell\\twinui\\multitaskingview\\lib\\glyphbuttonelement.cpp",
      EmptyThumbnail);
  return v17;
}
