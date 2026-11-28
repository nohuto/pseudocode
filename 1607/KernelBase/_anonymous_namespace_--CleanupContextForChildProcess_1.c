/*
 * XREFs of _anonymous_namespace_::CleanupContextForChildProcess_1 @ 0x1800BA2E0
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18000C1BC (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800BA2AC (_anonymous_namespace_--CleanupContextForChildProcess_0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall anonymous_namespace_::CleanupContextForChildProcess_1(void *a1, void *a2)
{
  if ( a2 )
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2);
  return CloseHandle(a1);
}
