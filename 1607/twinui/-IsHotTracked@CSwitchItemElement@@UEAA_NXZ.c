/*
 * XREFs of ?IsHotTracked@CSwitchItemElement@@UEAA_NXZ @ 0x1800A7940
 * Callers:
 *     ?_RenderBackground@CGlyphButtonElement@@AEAAXXZ @ 0x1800B1C58 (-_RenderBackground@CGlyphButtonElement@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CSwitchItemElement::IsHotTracked(CSwitchItemElement *this)
{
  return *((_DWORD *)this - 32) == 1;
}
