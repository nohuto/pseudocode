/*
 * XREFs of ??1?$CDPA@UImmersiveMonitorInfo@@V?$CTContainer_PolicyUnOwned@UImmersiveMonitorInfo@@@@@@QEAA@XZ @ 0x18041C4E0
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$2 @ 0x1801EEDAA (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$2.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$2 @ 0x18041C79B (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$2.c)
 * Callees:
 *     DPA_Destroy @ 0x180580B50 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180580BB0 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>::~CDPA<ImmersiveMonitorInfo,CTContainer_PolicyUnOwned<ImmersiveMonitorInfo>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
