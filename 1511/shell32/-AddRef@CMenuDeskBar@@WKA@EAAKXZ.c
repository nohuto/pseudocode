/*
 * XREFs of ?AddRef@CMenuDeskBar@@WKA@EAAKXZ @ 0x180185120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 160));
}
