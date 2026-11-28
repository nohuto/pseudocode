/*
 * XREFs of ?EnsureObject@BehaviorEngineHelper@@IEAAJXZ @ 0x1803F4DD4
 * Callers:
 *     ?Register@KeyboardNavigationBehaviorFactory@@SAJXZ @ 0x1803F54EC (-Register@KeyboardNavigationBehaviorFactory@@SAJXZ.c)
 *     ?CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z @ 0x180406FF4 (-CreateBehavior@BehaviorEngineHelper@@QEAAJPEBG0PEAVValue@DirectUI@@PEAPEAUIDuiBehavior@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall BehaviorEngineHelper::EnsureObject(BehaviorEngineHelper *this)
{
  if ( this->m_pde )
    return 0;
  else
    return DuiCreateObject(
             &GUID_751ef5ec_0791_440d_bfaf_d5dd8ae60b63,
             &GUID_11322f06_9f1e_48c6_8d47_20398011a462,
             (void **)&this->m_pde);
}
