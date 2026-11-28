/*
 * XREFs of ??_ECOplockProvider@@EEAAPEAXI@Z @ 0x180518FD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COplockProvider@@EEAA@XZ @ 0x180518F74 (--1COplockProvider@@EEAA@XZ.c)
 */

COplockProvider *__fastcall COplockProvider::`vector deleting destructor'(COplockProvider *this, char a2)
{
  COplockProvider::~COplockProvider(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
