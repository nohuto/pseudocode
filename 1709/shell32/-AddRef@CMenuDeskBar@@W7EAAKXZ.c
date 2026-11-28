/*
 * XREFs of ?AddRef@CMenuDeskBar@@W7EAAKXZ @ 0x18011EC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 8);
}
