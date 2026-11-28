/*
 * XREFs of ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x18030DE20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CTaskConditionCombiner@@MEAA@XZ @ 0x18030DD5C (--1CTaskConditionCombiner@@MEAA@XZ.c)
 */

CTaskConditionCombiner *__fastcall CTaskConditionCombiner::`vector deleting destructor'(
        CTaskConditionCombiner *this,
        char a2)
{
  CTaskConditionCombiner::~CTaskConditionCombiner(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
