/*
 * XREFs of ?_CreateAndOrCondition@CViewFilterFactory@@AEAAJW4tagCONDITION_TYPE@@PEAUIObjectCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1803A3210
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803A033C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A1C6C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A2274 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A2868 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollection@@@Z @ 0x1803A2E20 (-_AttachFilterLeafConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEAUIObjectCollectio.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x1803A3634 (-_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ.c)
 */

__int64 __fastcall CViewFilterFactory::_CreateAndOrCondition(
        CViewFilterFactory *this,
        tagCONDITION_TYPE nodeType,
        IObjectCollection *pocSubConditions,
        const _GUID *ppv,
        void **nodeType_0)
{
  int v8; // r9d
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  pv = 0LL;
  v8 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v8 >= 0 )
    v8 = this->_spConditionFactory.ptr_->CreateCompoundFromObjectArray(
           this->_spConditionFactory.ptr_,
           nodeType,
           pocSubConditions,
           CONDITION_CREATION_DEFAULT,
           &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
           &pv);
  *nodeType_0 = pv;
  return (unsigned int)v8;
}
