/*
 * XREFs of ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x1801843B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 144));
}
