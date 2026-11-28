/*
 * XREFs of ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAGPEAX11@Z @ 0x1800BA22C
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180038A58 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 * Callees:
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX00@Z @ 0x1800BA25C (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX00@Z.c)
 */

void __fastcall `anonymous namespace'::CleanupContextForChildProcess(
        _anonymous_namespace_ *this,
        _anonymous_namespace_ *a2,
        void *a3,
        PVOID P)
{
  void *v5; // rdx

  `anonymous namespace'::CleanupContextForChildProcess(a2, a3, P, P);
  ARI::Free(this, v5);
}
