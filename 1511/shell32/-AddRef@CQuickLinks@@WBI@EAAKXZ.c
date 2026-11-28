/*
 * XREFs of ?AddRef@CQuickLinks@@WBI@EAAKXZ @ 0x180184110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 24));
}
