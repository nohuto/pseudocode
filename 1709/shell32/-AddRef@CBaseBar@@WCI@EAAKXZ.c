/*
 * XREFs of ?AddRef@CBaseBar@@WCI@EAAKXZ @ 0x18011ECB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 40);
}
