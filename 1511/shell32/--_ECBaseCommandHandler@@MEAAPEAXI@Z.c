/*
 * XREFs of ??_ECBaseCommandHandler@@MEAAPEAXI@Z @ 0x1802EB7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CBaseCommandHandler@@MEAA@XZ @ 0x1802EB76C (--1CBaseCommandHandler@@MEAA@XZ.c)
 */

CBaseCommandHandler *__fastcall CBaseCommandHandler::`vector deleting destructor'(CBaseCommandHandler *this, char a2)
{
  CBaseCommandHandler::~CBaseCommandHandler(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
