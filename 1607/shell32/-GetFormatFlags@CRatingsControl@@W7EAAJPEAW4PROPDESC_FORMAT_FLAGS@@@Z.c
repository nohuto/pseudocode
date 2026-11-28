/*
 * XREFs of ?GetFormatFlags@CRatingsControl@@W7EAAJPEAW4PROPDESC_FORMAT_FLAGS@@@Z @ 0x1801BAA60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRatingsControl::GetFormatFlags(__int64 a1, enum PROPDESC_FORMAT_FLAGS *a2)
{
  return CRatingsControl::GetFormatFlags((enum PROPDESC_FORMAT_FLAGS *)(a1 - 8), a2);
}
