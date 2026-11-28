/*
 * XREFs of ??_ECConfirmationCommandBase@@MEAAPEAXI@Z @ 0x18036D160
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CConfirmationCommandBase *__fastcall CConfirmationCommandBase::`vector deleting destructor'(
        CConfirmationCommandBase *this,
        char a2)
{
  *(_QWORD *)this = &CConfirmationCommandBase::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
