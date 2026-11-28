/*
 * XREFs of ?AddRef@CISFBand@@WHA@EAAKXZ @ 0x180184A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CISFBand::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 112));
}
