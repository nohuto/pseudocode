/*
 * XREFs of ?AddRef@CAppResolver@@WEA@EAAKXZ @ 0x180185DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppResolver::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 64));
}
