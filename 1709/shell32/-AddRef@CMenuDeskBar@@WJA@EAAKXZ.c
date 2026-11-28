/*
 * XREFs of ?AddRef@CMenuDeskBar@@WJA@EAAKXZ @ 0x18011F730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 144);
}
