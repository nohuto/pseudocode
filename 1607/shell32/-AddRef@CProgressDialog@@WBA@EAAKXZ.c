/*
 * XREFs of ?AddRef@CProgressDialog@@WBA@EAAKXZ @ 0x1801C1040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::AddRef(__int64 a1)
{
  return CRatingsControl::AddRef((CRatingsControl *)(a1 - 16));
}
