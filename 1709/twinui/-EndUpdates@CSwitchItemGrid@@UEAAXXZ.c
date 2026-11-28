/*
 * XREFs of ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800D1080
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800D1130 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800D16E0 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 * Callees:
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800BFFC4 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800C1BE0 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D3AC8 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::EndUpdates(CSwitchItemGrid *this)
{
  CMultitaskingViewElementBase *v2; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *Navigate)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, IMultitaskingViewElement *, unsigned int, NavigationType); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spFirstChild; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.plateOpacity,
         0xFFFFFFFF) == 1 )
  {
    v2 = (CSwitchItemGrid *)((char *)this - 208);
    if ( (*(unsigned __int8 (__fastcall **)(float *))(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity
                                                    + 304LL))(&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.glyphOpacity.highContrastOpacity)
      && !this[-1]._switchItemBeginEndListener._pHandler )
    {
      Navigate = v2->Navigate;
      if ( (char *)Navigate == (char *)CMultitaskingViewElementBase::Navigate )
        CMultitaskingViewElementBase::Navigate(v2, &spFirstChild, 0LL, 7u, Mouse);
      else
        Navigate(v2, &spFirstChild, 0LL, 7u, Mouse);
      if ( spFirstChild.ptr_ )
        ((void (__fastcall *)(CMultitaskingViewElementBase *))v2->SetChildFocus)(v2);
      Microsoft::WRL::ComPtr<IMultitaskingViewElement>::InternalRelease(&spFirstChild);
    }
    CMultitaskingViewElementBase::_LayoutChildren(v2, None, 0LL);
  }
}
