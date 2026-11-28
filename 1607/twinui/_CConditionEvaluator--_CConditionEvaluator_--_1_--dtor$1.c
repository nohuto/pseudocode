/*
 * XREFs of _CConditionEvaluator::_CConditionEvaluator_::_1_::dtor$1 @ 0x180461BD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall CConditionEvaluator::_CConditionEvaluator_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>((struct _DPA **)(*(_QWORD *)(a2 + 64) + 88LL));
}
