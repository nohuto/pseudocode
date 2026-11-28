/*
 * XREFs of ??$As@UIMultitaskingViewElement@@@?$ComPtr@UIScrollableElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E685C
 * Callers:
 *     ?v_LayoutChildren@CScrollViewer@@MEAAXXZ @ 0x1800D2410 (-v_LayoutChildren@CScrollViewer@@MEAAXXZ.c)
 *     ?SetFocused@CScrollViewer@@UEAAX_N@Z @ 0x1800D2500 (-SetFocused@CScrollViewer@@UEAAX_N@Z.c)
 *     ?_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D476C (-_SetFocusToControl@CMultitaskingViewFrame@@AEAAJW4MultitaskingViewControlFlags@@AEBU_GUID@@PEAP.c)
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z @ 0x1800D4B70 (-CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z.c)
 *     ?get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180309CA0 (-get_ContainingGrid@AccessibleElementBase@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IScrollableElement>::As<IMultitaskingViewElement>(
        Microsoft::WRL::ComPtr<IScrollableElement> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IMultitaskingViewElement> > p)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(p.ptr_);
  return ((__int64 (__fastcall *)(IScrollableElement *, GUID *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
           p.ptr_);
}
