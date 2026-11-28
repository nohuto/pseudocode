/*
 * XREFs of ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800D8E00
 * Callers:
 *     ?RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800EA7A0 (-RemoveAllDescendants@CMultitaskingViewElementBase@@UEAAXXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x1800D96D0 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z @ 0x1800FCB50 (-RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrameElement::RemoveChild(
        CMultitaskingViewFrameElement *this,
        IMultitaskingViewElement *pElement,
        bool fLayoutChildren)
{
  unsigned int v6; // ebx
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDCompBatcher> spBatcher; // [rsp+40h] [rbp+8h] BYREF

  spBatcher.ptr_ = this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spBatcher);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&batch, &spBatcher, &GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease(&spBatcher);
  if ( ElementHelpers::IsSameElement(pElement, this->_spDesktopElement.ptr_) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spDesktopElement);
  if ( ElementHelpers::IsSameElement(pElement, this->_spGridElement.ptr_) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spGridElement);
  if ( ElementHelpers::IsSameElement(pElement, this->_spInputEaterElement.ptr_) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spInputEaterElement);
  if ( ElementHelpers::IsSameElement(pElement, this->_spLightDismissElement.ptr_) )
    Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&this->_spLightDismissElement);
  v6 = CMultitaskingViewElementBase::RemoveChild(this, pElement, fLayoutChildren);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
  return v6;
}
