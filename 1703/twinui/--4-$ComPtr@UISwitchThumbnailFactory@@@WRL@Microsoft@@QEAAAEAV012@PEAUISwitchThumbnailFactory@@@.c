/*
 * XREFs of ??4?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailFactory@@@Z @ 0x1800FABA8
 * Callers:
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@4PEAUIAnimationCoordinator@@@Z @ 0x1800D8F24 (-RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAs.c)
 *     ?RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementFactory@@PEAUISwitchThumbnailFactory@@PEAUISwitchItemController@@PEAUIObservableObjectArray@@@Z @ 0x1800DB07C (-RuntimeClassInitialize@CSwitchItemGrid@@QEAAJAEBUGridMetrics@@AEBUCSize@Geometry@@PEAUIElementF.c)
 *     ?RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAUIUnknown@@@Z @ 0x180249F5C (-RuntimeClassInitialize@CAppLayoutThumbnail@@QEAAJPEAUHWND__@@PEAUIAppLayout@@AEBUtagSIZE@@PEAUI.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18032E53C (-RuntimeClassInitialize@CVirtualDesktopBarElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geo.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@2PEAUIDWriteFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x180331C04 (-RuntimeClassInitialize@CVirtualDesktopNewElement@@QEAAJAEBUVirtualDesktopMetrics@@PEAUIVirtualD.c)
 *     ?SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PEAUIAnimatableMultitaskingViewFrame@@PEAUIDCompThumbnail@@@Z @ 0x1803345C0 (-SetAnimationData@MultitaskingViewAnimationCoordinatorBase@@UEAAXPEAUISwitchThumbnailFactory@@PE.c)
 *     ?RuntimeClassInitialize@ElementDragData@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1PEAUIUnknown@@AEBUDragMetrics@@W4DragEffects@@@Z @ 0x18033B144 (-RuntimeClassInitialize@ElementDragData@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingView.c)
 *     ?RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRect@Geometry@@PEAUIObservableObjectArray@@PEAUIVirtualDesktopElementFactory@@PEAUISwitchThumbnailFactory@@@Z @ 0x18033D5A8 (-RuntimeClassInitialize@CVirtualDesktopContainerElement@@QEAAJAEBUVirtualDesktopMetrics@@AEBUCRe.c)
 *     ?RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUID@@@Z @ 0x18033F6CC (-RuntimeClassInitialize@ItemAnimationCoordinatorBase@@QEAAJPEAUISwitchThumbnailFactory@@AEBU_GUI.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800FAB78 (-InternalRelease@-$ComPtr@UISwitchThumbnailFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *__fastcall Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::operator=(
        Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *this,
        IAppLayoutItem *other)
{
  Microsoft::WRL::ComPtr<IAppLayoutItem> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (IAppLayoutItem *)this->ptr_ != other )
  {
    v5.ptr_ = other;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v5);
    v5.ptr_ = (IAppLayoutItem *)this->ptr_;
    this->ptr_ = (ISwitchThumbnailFactory *)other;
    Microsoft::WRL::ComPtr<ISwitchThumbnailFactory>::InternalRelease((Microsoft::WRL::ComPtr<ISwitchThumbnailFactory> *)&v5);
  }
  return this;
}
