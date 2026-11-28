/*
 * XREFs of ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180534020
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180533FDC (--1ResultException@wil@@UEAA@XZ.c)
 */

void **__fastcall wil::ResultException::`scalar deleting destructor'(void **this, char a2)
{
  wil::ResultException::~ResultException(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
