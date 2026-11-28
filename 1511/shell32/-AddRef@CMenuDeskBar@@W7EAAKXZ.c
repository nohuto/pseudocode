/*
 * XREFs of ?AddRef@CMenuDeskBar@@W7EAAKXZ @ 0x180184380
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CMenuDeskBar::AddRef(__int64 a1)
{
  return CBaseBar::AddRef((CBaseBar *)(a1 - 8));
}
