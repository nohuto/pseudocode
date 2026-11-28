/*
 * XREFs of ??_GCOtherUserEnumerator@@MEAAPEAXI@Z @ 0x18038CB90
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COtherUserEnumerator@@MEAA@XZ @ 0x18038C9F4 (--1COtherUserEnumerator@@MEAA@XZ.c)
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
