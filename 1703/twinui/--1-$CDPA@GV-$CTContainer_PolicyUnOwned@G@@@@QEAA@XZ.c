/*
 * XREFs of ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x1801D4444
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$2 @ 0x18013E147 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$2.c)
 *     _CFilterCondition::_CFilterCondition_::_1_::dtor$0 @ 0x1801D45E1 (_CFilterCondition--_CFilterCondition_--_1_--dtor$0.c)
 *     _SHDisplayNameFromScopeAndSubQueries_::_1_::dtor$0 @ 0x1801D72D1 (_SHDisplayNameFromScopeAndSubQueries_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$2 @ 0x18030F74F (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$2.c)
 * Callees:
 *     DPA_Destroy @ 0x1804B7970 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1804B79D0 (DPA_DestroyCallback.c)
 */

void __fastcall CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::~CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>(
        CDPA<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo> > *this)
{
  _DPA *m_hdpa; // rcx

  m_hdpa = this->m_hdpa;
  if ( m_hdpa )
  {
    g_pfn_DPA_DestroyCallback(
      m_hdpa,
      (int (__fastcall *)(void *, void *))CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    this->m_hdpa = 0LL;
    DPA_Destroy(0LL);
    this->m_hdpa = 0LL;
  }
}
