/*
 * XREFs of ??4ThumbnailData@MultitaskingViewAnimationCoordinatorBase@@QEAAAEAU01@AEBU01@@Z @ 0x180306A3C
 * Callers:
 *     ?GetVisualForWindow@MultitaskingViewAnimationCoordinatorBase@@UEAAJPEAUHWND__@@PEAPEAUIDCompThumbnail@@@Z @ 0x180307AC0 (-GetVisualForWindow@MultitaskingViewAnimationCoordinatorBase@@UEAAJPEAUHWND__@@PEAPEAUIDCompThum.c)
 * Callees:
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D694C (--4-$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

MultitaskingViewAnimationCoordinatorBase::ThumbnailData *__fastcall MultitaskingViewAnimationCoordinatorBase::ThumbnailData::operator=(
        MultitaskingViewAnimationCoordinatorBase::ThumbnailData *this,
        const Microsoft::WRL::ComPtr<IDCompositionVisual> *__that)
{
  Microsoft::WRL::ComPtr<ISnappedWindow>::operator=((Microsoft::WRL::ComPtr<IDCompositionVisual> *)this, __that);
  Microsoft::WRL::ComPtr<IDCompThumbnail>::operator=(
    &this->thumbnail,
    (const Microsoft::WRL::ComPtr<IDCompThumbnail> *)&__that[1]);
  return this;
}
