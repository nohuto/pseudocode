/*
 * XREFs of ?AddRef@CQuickLinks@@WBOI@EAAKXZ @ 0x180184760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CQuickLinks::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 488));
}
