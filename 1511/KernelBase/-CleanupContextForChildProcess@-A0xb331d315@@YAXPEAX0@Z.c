/*
 * XREFs of ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX0@Z @ 0x1800BA290
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038A58 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX00@Z @ 0x1800BA25C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX00@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall `anonymous namespace'::CleanupContextForChildProcess(_anonymous_namespace_ *this, void *a2, void *a3)
{
  if ( a2 )
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2);
  CloseHandle(this);
}
