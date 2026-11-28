/*
 * XREFs of ?IsHotTracked@CSwitchItemElement@@UEAA_NXZ @ 0x1800C5BB0
 * Callers:
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800D9DF4 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 *     ?Repaint@CGlyphButtonElement@@UEAAXXZ @ 0x1800DA140 (-Repaint@CGlyphButtonElement@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemElement::IsHotTracked(CSwitchItemElement *this)
{
  return this[-1]._metrics.closeButtonMetrics.disabledMetrics.clrPlate == IMCLR_SystemAccentLight3;
}
