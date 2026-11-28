/*
 * XREFs of ?AddRef@CISFBand@@WBBA@EAAKXZ @ 0x1801C1130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CISFBand::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 272));
}
