/*
 * XREFs of DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x18049599C
 * Callers:
 *     DCompThumbnailHelpers::DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x1804957DC (DCompThumbnailHelpers--DCompThumbnail_SetOpacityWithPreAndPostCallbacks__lambda_ed8ffcce05179564.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_9IImmersiveWindowMessageService@@$BCA@AA @ 0x180138800 (--_9IImmersiveWindowMessageService@@$BCA@AA.c)
 *     DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___ @ 0x180495728 (DCompThumbnailHelpers--DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564_ea_180495728.c)
 */

__int64 __fastcall DCompThumbnailHelpers::DCompThumbnail_SetValueWithPreAndPostCallbacks_double__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___(
        IVirtualDesktopNotification *pThumbnail,
        long double value,
        unsigned int animation,
        HRESULT (__fastcall *preHandler)(IDCompThumbnail *this, long double, DCompThumbnailAnimation, IUIAnimationStoryboardEventHandler2 *),
        CDropFeedbackItem_vtbl *postHandler,
        CDropFeedbackItem::_Update::__l25::<lambda_d7ed0ff1ab0fb52f1367a70480edc44d> pBatchCallback,
        IDCompBatchAnimationCallback *a7)
{
  CDropFeedbackItem *ptr; // rdi
  IVirtualDesktop *v10; // rdx
  int AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d; // ebx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IUIAnimationStoryboardEventHandler2> spCallback; // [rsp+68h] [rbp+20h] BYREF

  spCallback.ptr_ = 0LL;
  v13 = *(_OWORD *)&postHandler->QueryInterface;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  ptr = pBatchCallback.spThis.ptr_;
  postHandler = pBatchCallback.spThis.ptr_->__vftable;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&postHandler);
  AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d = DCompThumbnailHelpers::DCompThumbnail_MakeAnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d___((const CDropFeedbackItem::_Update::__l25::<lambda_d7ed0ff1ab0fb52f1367a70480edc44d> *)&v13, (CDropFeedbackItem::_Update::__l25::<lambda_d7ed0ff1ab0fb52f1367a70480edc44d>)&postHandler, a7, &spCallback.ptr_);
  if ( AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d >= 0 )
    AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d =  IImmersiveWindowMessageService::`vcall'{32,{flat}}(pThumbnail, v10, (IVirtualDesktop *)animation);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCallback);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ptr);
  return (unsigned int)AnimationHandler__lambda_ed8ffcce05179564df35e7d067b53c30___lambda_d7ed0ff1ab0fb52f1367a70480edc44d;
}
