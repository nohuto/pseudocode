/*
 * XREFs of _anonymous_namespace_::CleanupContextForChildProcess @ 0x1800BA27C
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000C1BC (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800BA2AC (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 */

void __fastcall anonymous_namespace_::CleanupContextForChildProcess(ARI *this, __int64 a2, __int64 a3, __int64 a4)
{
  void *v5; // rdx

  anonymous_namespace_::CleanupContextForChildProcess_0(a2, a3, a4);
  ARI::Free(this, v5);
}
