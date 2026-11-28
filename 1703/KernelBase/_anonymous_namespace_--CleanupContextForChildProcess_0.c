/*
 * XREFs of _anonymous_namespace_::CleanupContextForChildProcess_0 @ 0x1800CCDF8
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180013988 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     _anonymous_namespace_::CleanupContextForChildProcess @ 0x1800CCDB4 (_anonymous_namespace_--CleanupContextForChildProcess.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall anonymous_namespace_::CleanupContextForChildProcess_0(void *a1, void *a2)
{
  if ( a2 )
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2);
  return CloseHandle(a1);
}
