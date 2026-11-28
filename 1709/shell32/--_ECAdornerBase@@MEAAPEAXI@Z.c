/*
 * XREFs of ??_ECAdornerBase@@MEAAPEAXI@Z @ 0x1803D2990
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAdornerBase *__fastcall CAdornerBase::`vector deleting destructor'(CAdornerBase *this, char a2)
{
  *(_QWORD *)this = &CAdornerBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
