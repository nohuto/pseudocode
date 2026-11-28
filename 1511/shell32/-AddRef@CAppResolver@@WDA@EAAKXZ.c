/*
 * XREFs of ?AddRef@CAppResolver@@WDA@EAAKXZ @ 0x180185DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 48));
}
