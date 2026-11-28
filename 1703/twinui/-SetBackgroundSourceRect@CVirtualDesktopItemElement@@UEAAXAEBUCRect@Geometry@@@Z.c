/*
 * XREFs of ?SetBackgroundSourceRect@CVirtualDesktopItemElement@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1803305F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x180052EF8 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1800E89D8 (-_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 */

void __fastcall CVirtualDesktopItemElement::SetBackgroundSourceRect(
        CVirtualDesktopItemElement *this,
        const Geometry::CRect *rc)
{
  _OWORD *v3; // rdx
  _OWORD *v4; // r8

  if ( !Geometry::operator==(
          rc,
          (const Geometry::CRect *)&this->_metrics.scrollMetrics.scrollButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity) )
  {
    *v3 = *v4;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_metrics.newButtonMetrics.backplateHotTrackOpacity);
    CMultitaskingViewElementBase::_LayoutChildren((CVirtualDesktopItemElement *)((char *)this - 256), None, 0LL);
  }
}
