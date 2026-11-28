/*
 * XREFs of ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18011B130
 * Callers:
 *     ?DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180113320 (-DUI_SendContentsChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 *     ?DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z @ 0x180176EE0 (-DUI_SendSelectionChangedToUnknown@@YAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18011A488 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::OnSelectedItemChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 224), 0);
  return 0LL;
}
