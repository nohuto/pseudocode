/*
 * XREFs of ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x1802F4C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x1802F4AC8 (--1COtherUserEnumerator@@MEAA@XZ.c)
 */

COtherUserEnumerator *__fastcall COtherUserEnumerator::`scalar deleting destructor'(
        COtherUserEnumerator *this,
        char a2)
{
  COtherUserEnumerator::~COtherUserEnumerator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
