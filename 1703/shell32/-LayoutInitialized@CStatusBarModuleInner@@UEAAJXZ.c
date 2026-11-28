/*
 * XREFs of ?LayoutInitialized@CStatusBarModuleInner@@UEAAJXZ @ 0x18000DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ @ 0x18000DEDC (-_UpdateViewButtons@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z @ 0x18000E308 (-_UpdateVisibility@CStatusBarModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::LayoutInitialized(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner *v1; // rbx

  v1 = (CStatusBarModuleInner *)((char *)this - 216);
  CStatusBarModuleInner::_UpdateVisibility((CStatusBarModuleInner *)((char *)this - 216), 1);
  CStatusBarModuleInner::_UpdateViewButtons(v1);
  return 0LL;
}
