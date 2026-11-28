/*
 * XREFs of ?SetShowPlate@CVirtualDesktopNewElement@@UEAAX_N@Z @ 0x180331E30
 * Callers:
 *     <none>
 * Callees:
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ @ 0x1803322A0 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXXZ.c)
 */

void __fastcall CVirtualDesktopNewElement::SetShowPlate(CVirtualDesktopNewElement *this, bool showPlate)
{
  if ( LOBYTE(this->m_metrics.newButtonMetrics.minTextMargins.cxLeftWidth) != showPlate )
  {
    LOBYTE(this->m_metrics.newButtonMetrics.minTextMargins.cxLeftWidth) = showPlate;
    CVirtualDesktopNewElement::_RenderBackgroundVisual((CVirtualDesktopNewElement *)((char *)this - 200));
  }
}
