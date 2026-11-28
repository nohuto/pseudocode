/*
 * XREFs of ?OnSelectionChanged@CCommandModuleInner@@UEAAJXZ @ 0x18018C840
 * Callers:
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180176EE0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180116FD8 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::OnSelectionChanged(CCommandModuleInner *this)
{
  *((_DWORD *)this + 32) = -1;
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 224), 0);
  return 0LL;
}
