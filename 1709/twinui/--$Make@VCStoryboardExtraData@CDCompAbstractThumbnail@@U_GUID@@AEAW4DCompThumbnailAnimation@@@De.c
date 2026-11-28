/*
 * XREFs of ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x1800E2A78
 * Callers:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800C6624 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 * Callees:
 *     ??0CStoryboardExtraData@CDCompAbstractThumbnail@@QEAA@AEBU_GUID@@W4DCompThumbnailAnimation@@@Z @ 0x1800E2BA4 (--0CStoryboardExtraData@CDCompAbstractThumbnail@@QEAA@AEBU_GUID@@W4DCompThumbnailAnimation@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData> *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData> *result,
        _GUID *<args_0>,
        DCompThumbnailAnimation *<args_1>)
{
  CDCompAbstractThumbnail::CStoryboardExtraData *v6; // rax
  CDCompAbstractThumbnail::CStoryboardExtraData *v7; // rax
  CDCompAbstractThumbnail::CStoryboardExtraData *v8; // rdi

  result->ptr_ = 0LL;
  v6 = (CDCompAbstractThumbnail::CStoryboardExtraData *)operator new(0x28uLL, &std::nothrow);
  if ( v6 )
  {
    CDCompAbstractThumbnail::CStoryboardExtraData::CStoryboardExtraData(v6, <args_0>, *<args_1>);
    v8 = v7;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = v8;
  }
  return result;
}
