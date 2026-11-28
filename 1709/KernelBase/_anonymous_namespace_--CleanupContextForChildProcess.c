/*
 * XREFs of _anonymous_namespace_::CleanupContextForChildProcess @ 0x1800D25C4
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180055050 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800D2608 (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 */

BOOLEAN __fastcall anonymous_namespace_::CleanupContextForChildProcess(PVOID P, __int64 a2, __int64 a3, void *a4)
{
  Common::GlobalHeap::Free(a4);
  anonymous_namespace_::CleanupContextForChildProcess_0(a2, a3);
  return AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
}
