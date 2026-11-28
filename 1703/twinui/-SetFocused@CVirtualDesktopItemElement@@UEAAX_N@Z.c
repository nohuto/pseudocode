/*
 * XREFs of ?SetFocused@CVirtualDesktopItemElement@@UEAAX_N@Z @ 0x180330640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x1800E02DC (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x1800E0370 (--0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV-$ComPtr@UIDCompBatcher@@@WRL@Microsoft@.c)
 *     ?SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z @ 0x1800E9810 (-SetFocused@CMultitaskingViewElementBase@@UEAAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F97FC (-InternalRelease@-$ComPtr@VCSwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180330E4C (-_RenderOverlayVisual@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_RepaintCloseButton@CVirtualDesktopItemElement@@IEAAXXZ @ 0x180330E84 (-_RepaintCloseButton@CVirtualDesktopItemElement@@IEAAXXZ.c)
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803310D4 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopItemElement::SetFocused(CVirtualDesktopItemElement *this, bool isFocused)
{
  DCompThumbnailHelpers::CDCompFactoryBatcher batch; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IAppLayoutItem> v4; // [rsp+40h] [rbp+8h] BYREF

  CMultitaskingViewElementBase::SetFocused(this, isFocused);
  v4.ptr_ = (IAppLayoutItem *)this->_spThumbnailFactory.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v4);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(
    &batch,
    (const Microsoft::WRL::ComPtr<IDCompBatcher> *)&v4,
    &GUID_NULL,
    0LL);
  Microsoft::WRL::ComPtr<CSwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<IDCompBatcher> *)&v4);
  CVirtualDesktopItemElement::_RenderOverlayVisual(this);
  CVirtualDesktopItemElement::_UpdateThumbnailBorder(this);
  CVirtualDesktopItemElement::_RepaintCloseButton(this);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher(&batch);
}
