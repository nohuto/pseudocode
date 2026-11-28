/*
 * XREFs of ?_GetInnerBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180330C10
 * Callers:
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803310D4 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 * Callees:
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180186A74 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x180186FCC (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 */

DCompThumbnailFrameInfo *__fastcall CVirtualDesktopItemElement::_GetInnerBorderInfo(
        CVirtualDesktopItemElement *this,
        DCompThumbnailFrameInfo *result)
{
  int innerBorderThickness; // eax
  int v5; // eax

  innerBorderThickness = this->_metrics.innerBorderThickness;
  result->color = 0;
  result->thickness = innerBorderThickness;
  result->opacity = 1.0;
  LOBYTE(v5) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
  if ( v5
    || this->_lastDropEffect
    || CMultitaskingViewElementBase::_ShouldRenderAsFocused(this)
    || this->_spDesktopItem.ptr_->GetIsActive(this->_spDesktopItem.ptr_)->_pProp )
  {
    result->color = CImmersiveColor::GetColor(0xB7u);
  }
  else
  {
    result->color = CImmersiveColor::GetColor(0xBAu);
    result->opacity = HighContrastAwareOpacity<float>::operator float(&this->_metrics.restBorderOpacity);
  }
  return result;
}
