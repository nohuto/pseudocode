/*
 * XREFs of ??1?$CDPARelease@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1801B31B8
 * Callers:
 *     _LaunchExecuteCommandBase::GetAutoListInitOnNonSearchFolderAndView_::_1_::dtor$3 @ 0x1801B448E (_LaunchExecuteCommandBase--GetAutoListInitOnNonSearchFolderAndView_--_1_--dtor$3.c)
 *     _CConditionEvaluator::_CConditionEvaluator_::_1_::dtor$0 @ 0x1803481E4 (_CConditionEvaluator--_CConditionEvaluator_--_1_--dtor$0.c)
 *     _CConditionEvaluator::_CConditionEvaluator_::_1_::dtor$1 @ 0x1803481F4 (_CConditionEvaluator--_CConditionEvaluator_--_1_--dtor$1.c)
 * Callees:
 *     DPA_Destroy @ 0x1804812C0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180481320 (DPA_DestroyCallback.c)
 */

void __fastcall CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>::~CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition>>(
        CDPARelease<ICondition,CTContainer_PolicyRelease<ICondition> > *this)
{
  _DPA *m_hdpa; // rcx

  m_hdpa = this->m_hdpa;
  if ( m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(m_hdpa, (int (__fastcall *)(void *, void *))DPA_ReleaseCB<IFilterCondition>, 0LL);
    this->m_hdpa = 0LL;
    DPA_Destroy(0LL);
    this->m_hdpa = 0LL;
  }
}
