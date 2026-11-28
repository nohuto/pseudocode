/*
 * XREFs of ?IsTileActivatedEvent@CAppListTileFactory@@UEAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1802E7DC0
 * Callers:
 *     ?IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x1801319F0 (-IsTileActivatedEvent@CAppListTileFactory@@W7EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@.c)
 *     ?IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent@@@Z @ 0x180131A00 (-IsTileActivatedEvent@CAppListTileFactory@@WBA@EAAHPEAUEvent@DirectUI@@PEAPEAUTileActivatedEvent.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CAppListTileFactory::IsTileActivatedEvent(
        CAppListTileFactory *this,
        DirectUI::Event *pEventIn,
        TileActivatedEvent **ppEventOut)
{
  TileActivatedEvent *p_fUIAHandled; // r9
  _BOOL8 result; // rax

  p_fUIAHandled = 0LL;
  result = pEventIn->uidType._address == TileActivatedEvent::TileActivated._address;
  if ( pEventIn->uidType._address == TileActivatedEvent::TileActivated._address )
    p_fUIAHandled = (TileActivatedEvent *)&pEventIn[-1].fUIAHandled;
  *ppEventOut = p_fUIAHandled;
  return result;
}
