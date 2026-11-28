/*
 * XREFs of ??_GCResultsTaskBase@@MEAAPEAXI@Z @ 0x1804E7480
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CResultsTaskBase@@MEAA@XZ @ 0x1804EA74C (--1CResultsTaskBase@@MEAA@XZ.c)
 */

CResultsTaskBase *__fastcall CResultsTaskBase::`scalar deleting destructor'(CResultsTaskBase *this, char a2)
{
  CResultsTaskBase::~CResultsTaskBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
