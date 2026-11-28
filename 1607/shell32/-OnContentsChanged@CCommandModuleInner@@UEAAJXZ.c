/*
 * XREFs of ?OnContentsChanged@CCommandModuleInner@@UEAAJXZ @ 0x180116B30
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180113320 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z @ 0x180116FD8 (-_DeferRefreshButtons@CCommandModuleInner@@AEAAXH@Z.c)
 */

__int64 __fastcall CCommandModuleInner::OnContentsChanged(CCommandModuleInner *this)
{
  CCommandModuleInner::_DeferRefreshButtons((CCommandModuleInner *)((char *)this - 224), 1);
  return 0LL;
}
