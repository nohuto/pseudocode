/*
 * XREFs of _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800BA2AC
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000C1BC (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess @ 0x1800BA27C (_anonymous_namespace_--CleanupContextForChildProcess.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180022884 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 */

__int64 __fastcall anonymous_namespace_::CleanupContextForChildProcess_0(__int64 a1, __int64 a2, void *a3)
{
  Common::GlobalHeap::Free(a3);
  return anonymous_namespace_::CleanupContextForChildProcess_1(a1, a2);
}
