/*
 * XREFs of ??1?$CDPARelease@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1802DACA8
 * Callers:
 *     _LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$3 @ 0x1802DBD6F (_LaunchExecuteCommandBase--GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$3.c)
 *     _CConditionEvaluator::_CConditionEvaluator_::_1_::dtor$0 @ 0x180461BC0 (_CConditionEvaluator--_CConditionEvaluator_--_1_--dtor$0.c)
 *     _CConditionEvaluator::_CConditionEvaluator_::_1_::dtor$1 @ 0x180461BD0 (_CConditionEvaluator--_CConditionEvaluator_--_1_--dtor$1.c)
 * Callees:
 *     DPA_Destroy @ 0x180580B50 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180580BB0 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DPA_ReleaseCB<IFilterCondition>, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
