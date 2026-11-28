/*
 * XREFs of ?IsHotTracked@CSwitchItemElement@@UEAA_NXZ @ 0x1800E1D40
 * Callers:
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800DEDDC (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemElement::IsHotTracked(CSwitchItemElement *this)
{
  return LODWORD(this[-1]._metrics.closeButtonMetrics.disabledMetrics.plateOpacity.highContrastOpacity) == 1;
}
