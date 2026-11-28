/*
 * XREFs of ?OnInnerElementDestroyed@CCommandModuleInner@@UEAAJXZ @ 0x180067A50
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyButtons@CCommandModuleInner@@AEAAJXZ @ 0x180068134 (-_DestroyButtons@CCommandModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CCommandModuleInner::OnInnerElementDestroyed(CCommandModuleInner *this)
{
  CCommandModuleInner::_DestroyButtons((CCommandModuleInner *)((char *)this - 216));
  return 0LL;
}
