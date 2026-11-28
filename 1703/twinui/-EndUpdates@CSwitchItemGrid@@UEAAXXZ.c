/*
 * XREFs of ?EndUpdates@CSwitchItemGrid@@UEAAXXZ @ 0x1800DAA50
 * Callers:
 *     ?SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z @ 0x1800DAD20 (-SetItems@CSwitchItemGrid@@UEAAJPEAUIObservableObjectArray@@@Z.c)
 *     ?RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ @ 0x1800DB3A0 (-RemoveAllDescendants@CSwitchItemGrid@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D9C48 (-InternalRelease@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E89D8 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?Navigate@CMultitaskingViewElementBase@@UEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@IW4NavigationType@@@Z @ 0x1800E9360 (-Navigate@CMultitaskingViewElementBase@@UEAA-AV-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsof.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSwitchItemGrid::EndUpdates(CSwitchItemGrid *this)
{
  CMultitaskingViewElementBase *v2; // rbx
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> *(__fastcall *Navigate)(IMultitaskingViewElement *, Microsoft::WRL::ComPtr<IMultitaskingViewElement> *, IMultitaskingViewElement *, unsigned int, NavigationType); // rax
  Microsoft::WRL::ComPtr<IMultitaskingViewElement> spFirstChild; // [rsp+48h] [rbp+10h] BYREF

  if ( _InterlockedExchangeAdd(
         (volatile signed __int32 *)&this->_metrics.scrollMetrics.scrollButtonMetrics.pressedMetrics.clrGlyph,
         0xFFFFFFFF) == 1 )
  {
    v2 = (CSwitchItemGrid *)((char *)this - 200);
    if ( (*(unsigned __int8 (__fastcall **)(IMMERSIVE_COLOR_TYPE *))(*(_QWORD *)&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate
                                                                   + 304LL))(&this[-1]._metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.clrPlate)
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
