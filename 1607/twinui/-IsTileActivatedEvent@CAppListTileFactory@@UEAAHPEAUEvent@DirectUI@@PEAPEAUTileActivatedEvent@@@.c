/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@UEAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1803F5320
 * Callers:
 *     ?IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1801E4680 (-IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@.c)
 *     ?IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1801E4690 (-IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAppListTileFactory::IsTileActivatedEvent(
        CAppListTileFactory *this,
        struct DirectUI::Event *a2,
        struct TileActivatedEvent **a3)
{
  struct TileActivatedEvent *v3; // r9
  _BOOL8 result; // rax

  v3 = 0LL;
  result = *((_QWORD *)a2 + 1) == TileActivatedEvent::TileActivated;
  if ( *((_QWORD *)a2 + 1) == TileActivatedEvent::TileActivated )
    v3 = (struct DirectUI::Event *)((char *)a2 - 8);
  *a3 = v3;
  return result;
}
