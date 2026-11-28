/*
 * XREFs of ?AddRef@CMenuDeskBar@@WJI@EAAKXZ @ 0x1801843C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 152));
}
