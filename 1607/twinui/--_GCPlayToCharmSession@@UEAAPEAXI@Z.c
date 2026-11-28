/*
 * XREFs of ??_GCPlayToCharmSession@@UEAAPEAXI@Z @ 0x1804E4F50
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPlayToCharmSession@@UEAA@XZ @ 0x1804E4D68 (--1CPlayToCharmSession@@UEAA@XZ.c)
 */

CPlayToCharmSession *__fastcall CPlayToCharmSession::`scalar deleting destructor'(CPlayToCharmSession *this, char a2)
{
  CPlayToCharmSession::~CPlayToCharmSession(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
