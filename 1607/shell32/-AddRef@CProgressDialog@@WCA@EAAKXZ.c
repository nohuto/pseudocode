/*
 * XREFs of ?AddRef@CProgressDialog@@WCA@EAAKXZ @ 0x1801BADF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 32));
}
