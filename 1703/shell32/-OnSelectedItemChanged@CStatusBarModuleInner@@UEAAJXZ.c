/*
 * XREFs of ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x18000F380
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x18000E788 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::OnSelectedItemChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 224), 0);
  return 0LL;
}
