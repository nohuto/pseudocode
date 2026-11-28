/*
 * XREFs of ??_GCAggregatedUnknown@@MEAAPEAXI@Z @ 0x1805105E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CAggregatedUnknown *__fastcall CAggregatedUnknown::`scalar deleting destructor'(CAggregatedUnknown *this, char a2)
{
  *(_QWORD *)this = &CAggregatedUnknown::`vftable';
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
