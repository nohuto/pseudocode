/*
 * XREFs of ?AddRef@CAppResolver@@WBI@EAAKXZ @ 0x18017AD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 24));
}
