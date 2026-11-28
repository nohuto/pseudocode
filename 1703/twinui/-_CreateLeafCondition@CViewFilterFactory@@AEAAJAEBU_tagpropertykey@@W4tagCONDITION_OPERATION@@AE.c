/*
 * XREFs of ?_CreateLeafCondition@CViewFilterFactory@@AEAAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3AEBU_GUID@@PEAPEAX@Z @ 0x1803A337C
 * Callers:
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1803A033C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 *     ?_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A1C6C (-_AddFolderConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@P.c)
 *     ?_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A2274 (-_AddFolderReparsePointCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectC.c)
 *     ?_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A2868 (-_AddItemConditions@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@W4FILTER_CONDITION_FLAGS@@PEA.c)
 *     ?_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCollection@@@Z @ 0x1803A2C14 (-_AddLinkSystemHiddenCondition@CViewFilterFactory@@AEAAJW4FILTER_CONDITION_FLAGS@@PEAUIObjectCol.c)
 *     ?_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803A3290 (-_CreateFileExtensionLeafCondition@CViewFilterFactory@@AEAAJW4CONDITION_OPTIONS@1@PEBGAEBU_GUID@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ @ 0x1803A3634 (-_EnsureConditionFactory@CViewFilterFactory@@AEAAJXZ.c)
 */

__int64 __fastcall CViewFilterFactory::_CreateLeafCondition(
        CViewFilterFactory *this,
        const _tagpropertykey *key,
        tagCONDITION_OPERATION cop,
        const tagPROPVARIANT *propvar,
        const wchar_t *pszSemanticType,
        const wchar_t *pszLocaleName,
        const _GUID *ppv,
        void **key_0)
{
  int v12; // r10d

  ppv = 0LL;
  v12 = CViewFilterFactory::_EnsureConditionFactory(this);
  if ( v12 >= 0 )
    v12 = this->_spConditionFactory.ptr_->CreateLeaf(
            this->_spConditionFactory.ptr_,
            key,
            cop,
            propvar,
            pszSemanticType,
            pszLocaleName,
            0LL,
            0LL,
            0LL,
            CONDITION_CREATION_DEFAULT,
            &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
            (void **)&ppv);
  *key_0 = (void *)ppv;
  return (unsigned int)v12;
}
