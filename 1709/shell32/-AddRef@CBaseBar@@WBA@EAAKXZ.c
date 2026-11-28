/*
 * XREFs of ?AddRef@CBaseBar@@WBA@EAAKXZ @ 0x18011ECA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBaseBar::AddRef(__int64 a1)
{
  return ATL::CComObject<CTaskbandPin>::AddRef(a1 - 16);
}
