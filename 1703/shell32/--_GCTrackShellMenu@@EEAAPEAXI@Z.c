/*
 * XREFs of ??_GCTrackShellMenu@@EEAAPEAXI@Z @ 0x180494310
 * Callers:
 *     ?Release@CTrackShellMenu@@UEAAKXZ @ 0x180494A10 (-Release@CTrackShellMenu@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTrackShellMenu@@EEAA@XZ @ 0x180494244 (--1CTrackShellMenu@@EEAA@XZ.c)
 */

CTrackShellMenu *__fastcall CTrackShellMenu::`scalar deleting destructor'(CTrackShellMenu *this, char a2)
{
  CTrackShellMenu::~CTrackShellMenu(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
