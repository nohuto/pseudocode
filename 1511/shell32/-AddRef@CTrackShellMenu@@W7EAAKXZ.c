/*
 * XREFs of ?AddRef@CTrackShellMenu@@W7EAAKXZ @ 0x18017A770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CTrackShellMenu::AddRef(__int64 a1)
{
  return CMenuBand::AddRef((CMenuBand *)(a1 - 8));
}
