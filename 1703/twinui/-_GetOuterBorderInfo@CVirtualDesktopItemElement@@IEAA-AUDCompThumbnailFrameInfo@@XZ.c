/*
 * XREFs of ?_GetOuterBorderInfo@CVirtualDesktopItemElement@@IEAA?AUDCompThumbnailFrameInfo@@XZ @ 0x180330CA4
 * Callers:
 *     ?_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ @ 0x1803310D4 (-_UpdateThumbnailBorder@CVirtualDesktopItemElement@@IEAAXXZ.c)
 * Callees:
 *     ??B?$HighContrastAwareOpacity@M@@QEBAMXZ @ 0x1800FBA08 (--B-$HighContrastAwareOpacity@M@@QEBAMXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800FC4C8 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA?AW4ButtonRenderMode@1@XZ @ 0x180186A74 (-_CalcButtonRenderMode@CMultitaskingViewButtonElement@@IEAA-AW4ButtonRenderMode@1@XZ.c)
 *     ?_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ @ 0x180186FCC (-_ShouldRenderAsFocused@CMultitaskingViewElementBase@@IEAA_NXZ.c)
 */

DCompThumbnailFrameInfo *__fastcall CVirtualDesktopItemElement::_GetOuterBorderInfo(
        CVirtualDesktopItemElement *this,
        DCompThumbnailFrameInfo *result)
{
  int outerBorderThickness; // eax
  int v5; // eax
  int v6; // esi
  unsigned int v7; // ecx
  int v8; // eax

  outerBorderThickness = this->_metrics.outerBorderThickness;
  result->color = 0;
  result->opacity = 0.0;
  result->thickness = outerBorderThickness;
  LOBYTE(v5) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
  v6 = v5;
  if ( CMultitaskingViewElementBase::_ShouldRenderAsFocused(this) )
  {
    result->opacity = 1.0;
    v7 = 178;
LABEL_10:
    result->color = CImmersiveColor::GetColor(v7);
    return result;
  }
  if ( this->_spDesktopItem.ptr_->GetIsActive(this->_spDesktopItem.ptr_)->_pProp )
  {
    result->opacity = 1.0;
    v7 = 184;
    if ( v6 )
      v7 = 185;
    goto LABEL_10;
  }
  LOBYTE(v8) = CMultitaskingViewButtonElement::_CalcButtonRenderMode(this);
  if ( v8 || this->_lastDropEffect )
  {
    result->opacity = HighContrastAwareOpacity<float>::operator float(&this->_metrics.hotTrackBorderOpacity);
    v7 = 187;
    goto LABEL_10;
  }
  result->opacity = 0.0;
  return result;
}
