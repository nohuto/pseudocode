/*
 * XREFs of ?AddRef@CAppResolver@@WDI@EAAKXZ @ 0x18017BF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 56));
}
