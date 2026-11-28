/*
 * XREFs of ??_ECBaseCommandHandler@@MEAAPEAXI@Z @ 0x1802C03E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x1802C0358 (--1CBaseCommandHandler@@MEAA@XZ.c)
 */

CBaseCommandHandler *__fastcall CBaseCommandHandler::`vector deleting destructor'(CBaseCommandHandler *this, char a2)
{
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
