/*
 * XREFs of ??_ECConditionEvaluator@@UEAAPEAXI@Z @ 0x180298C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x180298B4C (--1CConditionEvaluator@@UEAA@XZ.c)
 */

CConditionEvaluator *__fastcall CConditionEvaluator::`vector deleting destructor'(CConditionEvaluator *this, char a2)
{
  CConditionEvaluator::~CConditionEvaluator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
