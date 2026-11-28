/*
 * XREFs of ??_GTileContextMenuEvent@@UEAAPEAXI@Z @ 0x1802ECF70
 * Callers:
 *     <none>
 * Callees:
 *     ??1TileEvent@@UEAA@XZ @ 0x1801A5160 (--1TileEvent@@UEAA@XZ.c)
 */

TileActivatedEvent *__fastcall TileContextMenuEvent::`scalar deleting destructor'(TileActivatedEvent *this, char a2)
{
  TileEvent::~TileEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
