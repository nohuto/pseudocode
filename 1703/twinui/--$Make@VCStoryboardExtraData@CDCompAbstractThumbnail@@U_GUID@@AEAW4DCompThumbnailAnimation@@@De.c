/*
 * XREFs of ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x1800F6568
 * Callers:
 *     ?_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E2758 (-_CreateStoryboard@CDCompAbstractThumbnail@@AEAAJPEAPEAUIUIAnimationStoryboard2@@W4DCompThumbnai.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData> *__fastcall Microsoft::WRL::Details::Make<CDCompAbstractThumbnail::CStoryboardExtraData,_GUID,enum DCompThumbnailAnimation &>(
        Microsoft::WRL::ComPtr<CDCompAbstractThumbnail::CStoryboardExtraData> *result,
        _GUID *arg1,
        DCompThumbnailAnimation *arg2)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // esi
  Microsoft::WRL::Details::ModuleBase *v9; // rcx
  __int128 v10; // xmm0

  result->ptr_ = 0LL;
  v6 = operator new(0x28uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    v8 = *arg2;
    v9 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v6 = Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
    *(_QWORD *)v6 = Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    v6[3] = 1;
    if ( v9 )
      v9->IncrementObjectCount(v9);
    *(_QWORD *)v7 = CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
    v10 = (__int128)*arg1;
    v7[8] = v8;
    *((_BYTE *)v7 + 36) = 0;
    *((_OWORD *)v7 + 1) = v10;
    if ( result->ptr_ )
      result->ptr_->Release(result->ptr_);
    result->ptr_ = (CDCompAbstractThumbnail::CStoryboardExtraData *)v7;
  }
  return result;
}
