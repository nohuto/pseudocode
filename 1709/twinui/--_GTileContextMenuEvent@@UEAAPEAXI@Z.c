/*
 * XREFs of ??_GTileContextMenuEvent@@UEAAPEAXI@Z @ 0x180183E60
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x180183D1C (--1TileEvent@@UEAA@XZ.c)
 */

TileActivatedEvent *__fastcall TileContextMenuEvent::`scalar deleting destructor'(TileActivatedEvent *this, char a2)
{
  TileEvent::~TileEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
