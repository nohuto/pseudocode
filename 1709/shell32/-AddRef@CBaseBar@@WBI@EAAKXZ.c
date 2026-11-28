/*
 * XREFs of ?AddRef@CBaseBar@@WBI@EAAKXZ @ 0x180116B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 24);
}
