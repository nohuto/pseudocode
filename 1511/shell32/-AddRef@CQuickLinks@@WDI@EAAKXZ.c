/*
 * XREFs of ?AddRef@CQuickLinks@@WDI@EAAKXZ @ 0x180184570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 56));
}
