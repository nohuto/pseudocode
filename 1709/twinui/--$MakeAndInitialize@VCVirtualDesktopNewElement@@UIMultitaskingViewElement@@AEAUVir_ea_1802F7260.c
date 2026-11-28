/*
 * XREFs of ??$MakeAndInitialize@VCVirtualDesktopNewElement@@UIMultitaskingViewElement@@AEAUVirtualDesktopMetrics@@PEAUIVirtualDesktopItemController@@PEAUIDWriteTextFormat@@PEAU5@PEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@012@AEAUVirtualDesktopMetrics@@$$QEAPEAUIVirtualDesktopItemController@@$$QEAPEAUIDWriteTextFormat@@3$$QEAPEAUIDWriteFactory2@@AEAW4VirtualDesktopButtonType@@AEAPEAUISwitchThumbnailFactory@@@Z @ 0x1802F7260
 * Callers:
 *     ?CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFactory@@W4VirtualDesktopButtonType@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F79B0 (-CreateNewVirtualDesktopElement@CVirtualDesktopItemElementFactory@@UEAAJPEAUISwitchThumbnailFact.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,enum VirtualDesktopButtonType &,ISwitchThumbnailFactory * &>(
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> > ppvObject,
        VirtualDesktopMetrics *<args_0>,
        IVirtualDesktopItemController **<args_1>,
        IDWriteTextFormat **<args_2>,
        IDWriteTextFormat **<args_3>,
        IDWriteFactory **<args_4>,
        VirtualDesktopButtonType *<args_5>,
        ISwitchThumbnailFactory **<args_6>)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(ppvObject.ptr_);
  return Microsoft::WRL::Details::MakeAndInitialize<CVirtualDesktopNewElement,IMultitaskingViewElement,VirtualDesktopMetrics &,IVirtualDesktopItemController *,IDWriteTextFormat *,IDWriteTextFormat *,IDWriteFactory2 *,enum VirtualDesktopButtonType &,ISwitchThumbnailFactory * &>(
           &ppvObject.ptr_->ptr_,
           <args_0>,
           <args_1>,
           <args_2>,
           <args_3>,
           <args_4>,
           <args_5>,
           <args_6>);
}
