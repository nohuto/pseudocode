/*
 * XREFs of ?AddRef@CBaseBar@@WCA@EAAKXZ @ 0x180118920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 32);
}
